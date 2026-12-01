/* sub_1411fc870 @ 0x1411fc870
 * 391 bytes, 19 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fc87e __chkstk
 *   0x1411fc8c5 memset (import)
 *   0x1411fc8e3 sub_14124e950
 *   0x1411fc921 sub_1411ee140
 *   0x1411fc932 sub_14124a010
 *   0x1411fc942 sub_1411e9000
 *   0x1411fc952 sub_1411f8750
 *   0x1411fc95a sub_1411e8dd0
 *   0x1411fc962 sub_14124d9b0
 *   0x1411fc96d sub_1411f87a0
 *   0x1411fc97a sub_14124d790
 *   0x1411fc994 sub_14124d630
 *   0x1411fc9b7 (indirect)
 *   0x1411fc9c7 sub_1411f2340
 *   0x1411fc9de __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1411fc870(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411faad0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411fc870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_1411fc870_32 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc870_0) == 112, "");

struct s_1411fc870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14124a010_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc870_32) == 32, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d630_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fc870 sub_1411fc870 (391 bytes)
// likely: the result (heuristic)
int32_t sub_1411fc870(struct s_1411fc870_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_1411fc870_32 *v1;
    void *v2, *v6, *v7;
    uint64_t v3;
    int32_t v4;
    uint32_t v5, v10;
    struct s_1411f87a0_0 *v8;
    struct s_14124d630_0 *v9;
    uint32_t local_88;
    uint8_t local_78[80];

    __chkstk();
    v1 = (struct s_1411fc870_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 3) {
        return 0xfffffffe;
    }
    memset(local_78, 0, 80) /* likely */;
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        local_88 = 0;
        v3 = *(uint64_u *)(v2 + 176);
        if (v3 != 0) {
            v4 = (uint32_t)((fn_t)v3)(a1, 3, 0, &local_88) /* likely */;
            if (v4 < 1) {
                v5 = v4;
                v6 = NULL;
            } else {
                v6 = (void *)sub_1411f2340(local_88);
                v5 = v4;
            }
        } else {
            v5 = 0xfffffffe;
            v6 = NULL;
        }
        if ((int32_t)v5 < 1) {
            return v5;
        }
        sub_1411ee140(local_78, v6, 80);
    } else {
        v5 = (uint32_t)sub_14124e950(v1, a1->f0x68_64, local_78, (uint32_t)((uint64_t)v2 + 80));
    }
    if ((int32_t)v5 < 1) {
        return v5;
    }
    v7 = (void *)sub_14124a010(*(uint64_u *)(a1->f0x60_64 + 24));
    local_88 = 0;
    sub_1411e9000();
    v8 = (struct s_1411f87a0_0 *)sub_1411f8750(v7, local_78, 0);
    sub_1411e8dd0();
    v9 = (struct s_14124d630_0 *)sub_14124d9b0(v7);
    sub_1411f87a0(v8);
    v10 = (uint32_t)sub_14124d790(v9, local_78);
    if (v10 != 0) {
        if ((uint32_t)sub_14124d630(v9, v10, sub_1411fca00, &local_88) /* likely */ != 0) {
            *(uint32_u *)a4 = local_88;
            return v5;
        }
    }
    return 0;
}
