/* sub_141374840 @ 0x141374840
 * 243 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413748b8 (indirect)
 *   0x1413748ed sub_1413749c0
 *   0x141374917 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141374840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141374840_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141374840_0) == 16, "");

struct s_1413749c0_16; /* likely: accessed elsewhere (types.h) */

// 0x141374840 sub_141374840 (243 bytes)
// likely: that there is no result (heuristic)
void sub_141374840(struct s_141374840_0 *a1, void *a2)
{
    void *v1, *v8, *v9, *v11, *v13;
    uint64_t v2, v3, v4, v5, v6;
    uint32_t v7, v12;
    struct s_1413749c0_16 *v10;

    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = *(uint64_u *)a2 & 0xfffffffffffffffc;
    v3 = *(uint64_u *)v2;
    v4 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    v5 = v3 & 0x7fffffffffffffff;
    v6 = v3 & *(uint64_u *)v1 & 0x8000000000000000;
    v7 = a1->f0x0_32 & 3;
    if (v7 == 0) {
        v8 = *(ptr_u *)&g_14251f348;
    } else if (v7 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        v8 = (void *)VCALL(v9, 15)(v9, a1) /* likely */;
    } else if (v7 != 2) {
        v8 = NULL;
    } else {
        v8 = (void *)a1->f0x8_64;
    }
    v10 = (struct s_1413749c0_16 *)sub_1413749c0(__noarg, v8, v5 + v4, v6, v1 + 12, v4, v2 + 12, v5);
    a1->f0x0_64 = (a1->f0x0_32 & 3) | (uint64_t)v10;
    v11 = v1 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v1) /* likely */;
    }
    return;
}
