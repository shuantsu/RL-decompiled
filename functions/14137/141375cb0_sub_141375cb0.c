/* sub_141375cb0 @ 0x141375cb0
 * 367 bytes, 17 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141375d05 sub_1413987a0
 *   0x141375d3f sub_1413980b0
 *   0x141375d57 sub_1413980b0
 *   0x141375d8d (indirect)
 *   0x141375dd2 sub_1413749c0
 *   0x141375e02 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141375cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141375cb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141375cb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375cb0_0) == 16, "");

struct s_1413749c0_16; /* likely: accessed elsewhere (types.h) */

// 0x141375cb0 sub_141375cb0 (367 bytes)
// likely: that there is no result (heuristic)
void sub_141375cb0(struct s_141375cb0_0 *a1, uint64_t a2, int64_t a3)
{
    void *v1, *v6, *v11, *v12, *v15, *v17;
    int64_t v2, v4;
    uint64_t v3, v5, v7, v8, v9, v13;
    uint32_t v10, v16;
    struct s_1413749c0_16 *v14;

    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = *(uint64_u *)v1;
    v3 = (uint64_t)v2 & 0x7fffffffffffffff;
    v4 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    if (v2 >= 0) {
        v5 = sub_1413987a0(v1 + 12, v3);
        if (v5 == v3) {
            *(uint64_u *)v1 = *(uint64_u *)v1 | 0x8000000000000000;
        }
        v3 = v5;
    }
    if (a2 >= v3) {
        return;
    }
    if (a2 + a3 > v3) {
        a3 = v3 - a2;
    }
    v6 = v1 + 12;
    v7 = sub_1413980b0(a2, v6, v4);
    v8 = sub_1413980b0(a3, v6 + v7, v4 - v7);
    v9 = *(uint64_u *)v1 & 0x8000000000000000;
    v10 = a1->f0x0_32 & 3;
    if (v10 == 0) {
        v11 = *(ptr_u *)&g_14251f348;
    } else if (v10 == 1) {
        v12 = *(ptr_u *)&g_14251f348;
        v11 = (void *)VCALL(v12, 15)(v12, a1) /* likely */;
    } else if (v10 != 2) {
        v11 = NULL;
    } else {
        v11 = (void *)a1->f0x8_64;
    }
    v13 = v4 - v8;
    v14 = (struct s_1413749c0_16 *)sub_1413749c0(a1, v11, v13, v9, v6, v7, v7 + 12 + (a1->f0x0_64 + v8), v13 - v7);
    a1->f0x0_64 = (a1->f0x0_32 & 3) | (uint64_t)v14;
    v15 = v1 + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 == 1) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v1) /* likely */;
    }
    return;
}
