/* sub_1403986d0 @ 0x1403986d0
 * 546 bytes, 24 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba490, unwind sub_1419ba4b0, unwind sub_1419ba4e0
 * calls:
 *   0x1403986f7 sub_1403984d0
 *   0x140398719 QueryPerformanceCounter (import)
 *   0x14039879e sub_140324960
 *   0x1403987b8 sub_14039e820
 *   0x1403987ea sub_140398300
 *   0x140398813 class_141b78c80::class_141b78c80
 *   0x140398843 sub_140324820
 *   0x140398862 sub_140324820
 *   0x14039887d (indirect)
 *   0x1403988b8 sub_1403963c0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b68f30 u"ProfNode.log"
 *   0x141b68f50 u"%s%s"
 *   0x141b68f60 u"ProfNode:0x%08x, %d, %s, %f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b5080 g_1422b5080 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423efbb0 g_1423efbb0 read|write 8
 * interface:
 *   signature: void sub_1403986d0(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403986d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint32_t f0x380_32;
    uint32_t f0x384_32;
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint32_t f0x38c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403986d0_32) == 912, "");

struct class_141b78c80; /* likely: a class, its layout is in types.h */

struct s_1403986d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403986d0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403986d0 sub_1403986d0 (546 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_1403986d0(uint64_t a1)
{
    struct s_1403986d0_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v11, v13, v14, v17;
    void *v5, *v15, *v16;
    uint32_t v6, v9, v12;
    struct class_141b78c80 *v7;
    struct class_141b78c80 *v8;
    struct s_1403986d0_33 *v10;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (struct s_1403986d0_32 *)sub_1403984d0();
    v2 = v1->f0x380_32;
    v3 = v2 - 1;
    v1->f0x380_32 = v3;
    QueryPerformanceCounter(&shadow_2) /* likely */;
    v4 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - *(double_u *)((void *)v1 + ((int64_t)v2 << 3) + 504)));
    v5 = (void *)v1 + ((int64_t)v2 << 2);
    v6 = *(uint32_u *)(v5 + 764) & 3;
    if (v3 >= (int32_t)v1->f0x384_32 && !(as_f32((uint32_t)v4) > v1->f0x388_f32) && v6 == 0) {
        return;
    }
    if (*(uint64_u *)&g_1423b8e88 != 0) {
        if (*(uint64_u *)&g_1423efbb0 == 0) {
            v7 = (struct class_141b78c80 *)sub_140324960(2104, 8) /* likely */;
            shadow_3 = (uint64_t)v7;
            if (v7 == NULL) {
                v8 = NULL;
                v9 = 0;
            } else {
                v10 = (struct s_1403986d0_33 *)sub_14039e820(&local_58);
                shadow_1 = 1;
                if (v10->f0x8_32 == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = v10->f0x0_64;
                }
                sub_140398300(&local_68, u"%s%s", v11, u"ProfNode.log") /* likely */;
                shadow_1 = 7;
                v8 = (struct class_141b78c80 *)class_141b78c80__ctor(v7, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0, 0);
                v9 = 7;
            }
            *(ptr_u *)&g_1423efbb0 = v8;
            if (((uint8_t)v9 & 2) != 0) {
                v12 = v9 & 0xfffffffd;
                shadow_1 = v12;
                *(uint64_u *)local_60 = 0;
                v13 = local_68;
                if (v13 == 0) {
                    v9 = v12;
                } else {
                    sub_140324820(v13) /* likely */;
                    local_68 = 0;
                    v9 = v12;
                }
            }
            if (((uint8_t)v9 & 1) != 0) {
                local_50 = 0;
                v14 = local_58;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                    local_58 = 0;
                }
            }
            v15 = *(ptr_u *)&g_1422b5080;
            VCALL(v15, 4)(v15, *(uint64_u *)&g_1423efbb0) /* likely */;
        }
    }
    v16 = (void *)v1 + ((int64_t)v2 << 4);
    if (*(uint32_u *)(v16 - 8) == 0) {
        v17 = (uint64_t)&g_141a682c0;
    } else {
        v17 = *(uint64_u *)(v16 - 16);
    }
    sub_1403963c0(*(uint64_u *)&g_1422b5080, u"ProfNode:0x%08x, %d, %s, %f", v1->f0x38c_32, (uint32_t)v3, v17, (uint64_t)v_fconvert32to64x2(v4)) /* likely */;
    if (v6 != 0) {
        if (v2 - 2 >= 0) {
            *(uint32_u *)(v5 + 760) = 1;
        }
    }
    return;
}
