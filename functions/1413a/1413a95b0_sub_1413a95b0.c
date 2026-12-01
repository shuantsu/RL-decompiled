/* sub_1413a95b0 @ 0x1413a95b0
 * 243 bytes, 18 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a9614 sub_1413a96b0
 *   0x1413a9649 sub_1413a96b0
 * tail calls:
 *   sub_1413a9c70
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a95b0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a96b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413a95b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a95b0_1) == 40, "");

struct s_1413a96b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a95b0 sub_1413a95b0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_1413a95b0(struct s_1413a96b0_0 *a1, struct s_1413a95b0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v5, v7, v9, v12;
    uint64_t v3, v6, v8, v10, v13, v14, v15;
    struct s_1413a95b0_1 *v4;
    void *v11;

    v1 = a5;
    v2 = a2->f0x18_32;
    if (v2 < 65) {
        v3 = v2;
    } else {
        v3 = a2->f0x20_64;
    }
    if (a4 == 0) {
        v4 = a2;
    } else {
        v5 = *(uint32_u *)((void *)a2 - 4);
        if (v5 < 65) {
            v6 = v5;
        } else {
            v6 = *(uint64_u *)((void *)a2 - 16);
        }
        v4 = (void *)a2 - (v6 << (a3 & 0x3f));
        v7 = v4->f0x18_32;
        if (v7 < 65) {
            v8 = v7;
        } else {
            v8 = v4->f0x20_64;
        }
        sub_1413a96b0(a1, v4);
        v3 = v3 + v8;
    }
    if (v1 != 0) {
        v9 = a2->f0x18_32;
        if (v9 < 65) {
            v10 = v9;
        } else {
            v10 = a2->f0x20_64;
        }
        v11 = (void *)a2 + (v10 << (a3 & 0x3f));
        v12 = *(uint32_u *)(v11 + 24);
        if (v12 < 65) {
            v13 = v12;
        } else {
            v13 = *(uint64_u *)(v11 + 32);
        }
        sub_1413a96b0(a1, v11);
        v3 = v3 + v13;
    }
    v14 = v3 << (a3 & 0x3f);
    if (v3 > 64) {
        v15 = v14 + (uint64_t)v4;
        *(uint32_u *)(v15 - 4) = 65;
        v4->f0x18_32 = 65;
        *(uint64_u *)(v15 - 16) = v3;
        v4->f0x20_64 = v3;
    } else {
        *(uint32_u *)((void *)v4 + v14 - 4) = v3;
        v4->f0x18_32 = v3;
    }
    sub_1413a9c70(a1, v4); return;
}
