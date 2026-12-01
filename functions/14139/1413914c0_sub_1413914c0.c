/* sub_1413914c0 @ 0x1413914c0
 * 138 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141391510 sub_1413cc2a0
 *   0x141391530 sub_1413793c0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413914c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413914c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17640];
    uint64_t f0x44e8_64; /* pointer */
    uint64_t f0x44f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413914c0_0) == 17656, "");

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413914c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413914c0_32) == 16, "");

struct s_1413914c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413914c0_33) == 16, "");

// 0x1413914c0 sub_1413914c0 (138 bytes)
// likely: that there is no result (heuristic)
void sub_1413914c0(struct s_1413914c0_0 *a1, void *a2, struct s_1413cc2a0_0 *a3)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v3;
    struct s_1413914c0_32 *v6;
    struct s_1413914c0_33 *v7;

    v1 = a1->f0x44f0_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x44e8_64;
    v3 = v2 + 8;
    v4 = 0;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return;
        }
        v3 = v3 + 32;
    }
    v5 = (v4 << 5) + (uint64_t)v2;
    if (a3 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1413914c0_32 *)sub_1413cc2a0(a3);
        if (v6 != NULL) {
            v6->f0x8_64 = v6->f0x8_64 + 1;
        }
    }
    v7 = *(ptr_u *)v5;
    if (v7 != NULL) {
        v8 = v7->f0x8_64;
        v7->f0x8_64 = v8 - 1;
        if (v8 == 1) {
            sub_1413793c0(v7);
        }
    }
    *(ptr_u *)v5 = v6;
    *(uint32_u *)(v5 + 24) = 0xffffffff;
    return;
}
