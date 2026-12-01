/* sub_140d792b0 @ 0x140d792b0
 * 500 bytes, 22 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d792f0 sub_140396550
 *   0x140d79383 EOS_Presence_HasPresence (import)
 *   0x140d793bb sub_14038f5c0
 *   0x140d79430 sub_140d87340
 *   0x140d79450 (indirect)
 *   0x140d79466 EOS_Presence_QueryPresence (import)
 *   0x140d7947e sub_140d83120
 *   0x140d79496 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e24e40 u"Can't QueryPresence() due to no users being signed in"
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2dc28 g_141e2dc28 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: void sub_140d792b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d67490_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d792b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[56];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d792b0_0) == 188, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140d792b0 sub_140d792b0 (500 bytes)
// likely: that there is no result (heuristic)
void sub_140d792b0(struct s_140d792b0_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v6;
    uint64_t v3, v8, v10;
    uint32_t v4, v9;
    void *v5, *v7, *v12;
    struct class_141e2a168 *v11;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_20;

    v1 = a1->f0xb8_32;
    if (v1 > -1) {
        v2 = *(uint64_u *)&g_14250f3c8;
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_14250f3c0;
            v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
            v5 = *(ptr_u *)&g_14250f380;
            v6 = v4;
            while (v6 != -1) {
                v7 = v5 + (int64_t)v6 * 24;
                if (*(uint32_u *)v7 != (uint32_t)v1) goto continue_140d79365;
                if (v7 == NULL) break;
                v8 = *(uint64_u *)(v7 + 8);
                goto L_b8;
            continue_140d79365:
                v9 = *(uint32_u *)(v7 + 16);
                v6 = v9;
            }
        }
        v8 = 0;
    L_b8:
        v10 = a1->f0x78_64;
        local_80 = v8;
        local_78 = a2;
        if ((uint32_t)EOS_Presence_HasPresence(v10, local_88, (int64_t)v1, a2, 1) /* likely */ != 0) {
            sub_140d83120(a1, local_78);
        } else {
            local_68 = local_80;
            local_60 = local_78;
            local_70 = 1;
            v11 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
            if (v11 != NULL) {
                v11->f0x8_64 = 0;
                v11->f0x10_64 = 0;
                v11->f0x18_64 = 0;
                v11->f0x20_64 = 0;
                v11->f0x28_64 = 0;
                v11->f0x30_64 = 0;
                v11->f0x38_64 = 0;
                v11->vt = (void *)&g_141e2a168;
                v11->f0x40_64 = 0;
            }
            local_50 = (uint64_t)a1;
            local_58 = (uint64_t)&g_141e2dc28;
            local_20 = (uint64_t)&local_58;
            sub_140d87340(&local_58, (void *)v11 + 8);
            v12 = (void *)local_20;
            if (v12 != NULL) {
                VCALL(v12, 4)(v12, (void *)v12 != &local_58) /* likely */;
            }
            EOS_Presence_QueryPresence(a1->f0x78_64, &local_70, v11, sub_140d68e10) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't QueryPresence() due to no users being signed in", a2) /* likely */;
    }
    return;
}
