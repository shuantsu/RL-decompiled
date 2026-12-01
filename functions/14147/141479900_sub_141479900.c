/* sub_141479900 @ 0x141479900
 * 188 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147993f sub_141478390
 *   0x141479968 sub_141466290
 *   0x141479990 memmove (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141479900(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141479900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479900_0) == 16, "");

struct s_141479900_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479900_16) == 29, "");

// 0x141479900 sub_141479900 (188 bytes)
// likely: the result (heuristic)
struct s_141479900_16 *sub_141479900(struct s_141479900_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_141479900_16 *v3;

    v1 = a5;
    v2 = a2;
    v3 = (struct s_141479900_16 *)sub_141478390((void *)a1 + 80, (uint32_t)(((uint32_t)((v1 != 0 ? (uint32_t)49 : 37) + ((uint64_t)a3 << 3)) & 0xfffffff8) + (a4 << 3)), v1);
    if (v3 == NULL) {
        return v3;
    }
    if ((uint8_t)(v3->f0x0_32 >> 31) == 0) {
        v3->f0x4_32 = a3;
    } else {
        v3->f0x1c_8 = a3;
    }
    sub_141466290(a1, a1->f0x8_64 + 1);
    v4 = a1->f0x8_64;
    if (v2 < v4 - 1) {
        v5 = a1->f0x0_64 + (v2 << 3);
        memmove(v5 + 8, v5, ((v4 - v2) << 3) - 8) /* likely */;
    }
    v6 = a1->f0x0_64 + (v2 << 3);
    if (v6 != 0) {
        *(ptr_u *)v6 = v3;
    }
    return v3;
}
