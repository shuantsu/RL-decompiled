/* sub_14030bea0 @ 0x14030bea0
 * 425 bytes, 22 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030bee4 sub_140324c10
 *   0x14030bf37 (indirect)
 *   0x14030bf70 sub_1403963c0
 *   0x14030bf80 (indirect)
 *   0x14030bfb0 sub_1403963c0
 *   0x14030bfc9 (indirect)
 *   0x14030bfe3 sub_1402d5360
 *   0x14030bffa (indirect)
 *   0x14030c005 sub_1402d5d70
 *   0x14030c027 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50ba0 u"UFileSystem::LoadFileToBytes - Failed to read file. File=%s ..."
 *   0x141b50c30 u"UFileSystem::LoadFileToBytes - Attempting to seek past end o..."
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b51480 g_141b51480 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_14030bea0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030bea0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030bea0_2) == 16, "");

struct s_14030bea0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030bea0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14030bea0 sub_14030bea0 (425 bytes)
// likely: the result (heuristic)
int32_t sub_14030bea0(uint64_t a1, struct s_14030bea0_1 *a2, struct s_14030bea0_2 *a3, int32_t a4, uint32_t a5)
{
    int64_t v1, v8;
    int32_t v2, v10, v11;
    uint64_t v3, v6, v7, v15, v16, v17, v18;
    void *v4, *v5, *v9, *v13;
    uint32_t v12, v14;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a4;
    v2 = a3->f0xc_32;
    a3->f0x8_32 = 0;
    if (v2 <= -1) {
        a3->f0xc_32 = 0;
        v3 = a3->f0x0_64;
        if (v3 != 0) {
            a3->f0x0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    local_40 = 1;
    local_48 = (uint64_t)&g_141b51480;
    local_38 = 0;
    v4 = *(ptr_u *)&g_1423b8e88;
    v5 = *(ptr_u *)v4;
    if (a2->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = a2->f0x0_64;
    }
    v7 = VTCALL(v5, 2)(v4, v6, 0, &local_48) /* likely */;
    shadow_1 = v7;
    if (v7 != 0) {
        v8 = VCALL(v7, 12)(v7) /* likely */;
        if (v1 < v8) {
            if (a4 >= 1) {
                v9 = (void *)shadow_1;
                VCALL(v9, 14)(v9, v1) /* likely */;
            }
            v10 = (uint32_t)v8 - a4;
            v11 = a5;
            if (v11 < 1) {
                v12 = v10;
            } else {
                v12 = v11 <= v10 ? v11 : v10;
            }
            sub_1402d5360(a3, v12);
            v13 = (void *)shadow_1;
            VCALL(v13, 1)(v13, a3->f0x0_64, a3->f0x8_32) /* likely */;
            v14 = (uint32_t)sub_1402d5d70(&shadow_1);
        } else {
            if (a2->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UFileSystem::LoadFileToBytes - Attempting to seek past end of file. File=%s Seek=%d Filesize=%d", v15, (uint32_t)a4, v8) /* likely */;
            v14 = 0;
        }
    } else {
        v16 = *(uint32_u *)local_28 != (uint32_t)v7 ? local_30 : (uint64_t)&g_141a682c0;
        if (a2->f0x8_32 == (uint32_t)v7) {
            v17 = (uint64_t)&g_141a682c0;
        } else {
            v17 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UFileSystem::LoadFileToBytes - Failed to read file. File=%s Error=%s", v17, v16) /* likely */;
        v14 = 0;
    }
    local_48 = (uint64_t)&g_141a68160;
    *(uint64_u *)local_28 = 0;
    v18 = local_30;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return v14;
}
