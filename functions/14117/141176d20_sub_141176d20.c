/* sub_141176d20 @ 0x141176d20
 * 390 bytes, 21 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141176d61 (indirect)
 *   0x141176da0 sub_141177f00
 *   0x141176dad (indirect)
 *   0x141176df1 sub_141166a80
 *   0x141176e13 sub_141177f00
 *   0x141176e48 (indirect)
 *   0x141176e8e (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4bf98 "ST2_LRMJob"
 * globals:
 *   0x142398528 g_142398528 read 8
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: void sub_141176d20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141176d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2268];
    uint64_t f0x8f0_64; /* pointer */
    uint64_t f0x8f8_64;
    uint64_t f0x900_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176d20_0) == 2312, "");

// 0x141176d20 sub_141176d20 (390 bytes)
// likely: that there is no result (heuristic)
void sub_141176d20(struct s_141176d20_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v8, v10, v11, v12, v13, v14, v16;
    void *v3, *v7, *v15;
    uint32_t v9;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_48 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)&g_142519dd8;
    if (v1 == 0) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = ((fn_t)v1)("ST2_LRMJob", 0) /* likely */;
    }
    shadow_0 = v2;
    local_40 = v2;
    v3 = (void *)a1->f0x8_64;
    v4 = (int32_t)a1->f0x10_32;
    v5 = a3 - a2;
    if (v5 > a1->f0x8f8_64) {
        v6 = sub_141177f00((void *)a1 + 2288, v5, a1->f0x900_64);
        if (v6 != 0) {
            ((fn_t)*(uint64_u *)&g_142398528)(v6) /* likely */;
        }
    }
    a1->f0x900_64 = 0;
    if (a2 < a3) {
        v7 = v3 + a2;
        do {
            v8 = sub_141166a80((void *)a1 + 1816, v7, v3 + v4, &shadow_3);
            v9 = shadow_3;
            v10 = a1->f0x900_64;
            v11 = v10 + 1;
            if (v11 <= a1->f0x8f8_64) {
                v12 = a1->f0x8f0_64 + (v10 << 3);
                if (v12 != 0) {
                    *(uint32_u *)v12 = v8;
                    *(uint32_u *)(v12 + 4) = v9;
                    v10 = a1->f0x900_64;
                }
                a1->f0x900_64 = v10 + 1;
            } else {
                v13 = sub_141177f00((void *)a1 + 2288, v11, v10);
                v14 = a1->f0x900_64;
                v15 = (void *)(a1->f0x8f0_64 + (v14 << 3));
                if (v15 != NULL) {
                    *(uint32_u *)v15 = v8;
                    *(uint32_u *)(v15 + 4) = v9;
                    v14 = a1->f0x900_64;
                }
                a1->f0x900_64 = v14 + 1;
                if (v13 != 0) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v13, v14, v15) /* likely */;
                }
            }
            v7 = v7 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
        v2 = shadow_0;
    }
    v16 = *(uint64_u *)&g_142519de0;
    if (v16 != 0) {
        ((fn_t)v16)(v2) /* likely */;
    }
    return;
}
