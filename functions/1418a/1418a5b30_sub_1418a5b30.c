/* sub_1418a5b30 @ 0x1418a5b30
 * 343 bytes, 12 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00093
 * calls:
 *   0x1418a5b66 (indirect)
 *   0x1418a5b9d sub_1418623b0
 *   0x1418a5bb1 sub_141862370
 *   0x1418a5bc0 (indirect)
 *   0x1418a5c13 sub_141862690
 *   0x1418a5c53 (indirect)
 *   0x1418a5c6a sub_141903cf0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418a5b30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a5b30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[1428];
            uint16_t f0x5a4_16;
            uint8_t _pad_0x5a6[10];
            uint8_t f0x5b0_8;
            uint8_t _pad_0x5b1[383];
            uint64_t f0x730_64; /* struct s_141903cf0_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1456];
            uint32_t f0x5b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5b30_0) == 1848, "");

struct s_1418a5b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418a5b30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5b30_32) == 1224, "");

struct s_1418a5b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6312];
    uint32_t f0x18a8_32;
    uint32_t f0x18ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5b30_33) == 6320, "");

struct s_141903cf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a5b30 sub_1418a5b30 (343 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1418a5b30(struct s_1418a5b30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v14, v15;
    struct s_1418a5b30_32 *v2, *v8;
    uint64_t v3, v4, v6, v9, v10, v12;
    int32_t v5, v7, v11, v13;
    void *v16;
    struct s_141903cf0_0 *v17;

    v1 = a1->f0x5b0_32 & 8;
    if (v1 == 0 || ((uint8_t)a2 & 8) != 0) {
        if (v1 == 0 && ((uint8_t)a2 & 8) != 0) {
            sub_141862370(a1->f0xc_32);
            v2 = *(ptr_u *)((void *)a1 - 8);
            v3 = VCALL(a1, 90)(a1) /* likely */;
            v4 = v2->f0x4c0_64 + 6312;
            *(uint32_u *)v4 = *(uint32_u *)v4 + (uint16_t)v3;
            v5 = *(uint32_u *)v4;
            v6 = v2->f0x4c0_64 + 6316;
            v7 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v5 < v7 ? v7 : v5;
        }
    } else {
        v8 = *(ptr_u *)((void *)a1 - 8);
        v9 = VCALL(a1, 90)(a1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
        v10 = v8->f0x4c0_64 + 6312;
        *(uint32_u *)v10 = *(uint32_u *)v10 - (uint16_t)v9;
        v11 = *(uint32_u *)v10;
        v12 = v8->f0x4c0_64 + 6316;
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v11 < v13 ? v13 : v11;
        sub_1418623b0(a1->f0xc_32);
    }
    v14 = ((uint32_t)a2 >> 2) & 1;
    sub_141862690(a1->f0xc_32, 24, ((uint8_t)a2 & 0x40) == 0 ? v14 : v14 | 2) /* likely */;
    v15 = (a1->f0x5b0_8 & 0x10) != 0 ? (uint32_t)a2 | 0x10 : (uint32_t)a2 & 0xffffffef;
    a1->f0x5b0_32 = v15;
    if (((uint8_t)v15 & 0x20) == 0) {
        return;
    }
    if (a1->f0x730_64 == 0) {
        v16 = *(ptr_u *)&g_1425578d0;
        v17 = (struct s_141903cf0_0 *)VCALL(v16, 2)(v16, 32, 25) /* likely */;
        if (v17 != NULL) {
            v17 = (struct s_141903cf0_0 *)sub_141903cf0(v17, a1->f0x5a4_16);
        }
        a1->f0x730_64 = (uint64_t)v17;
    }
    return;
}
