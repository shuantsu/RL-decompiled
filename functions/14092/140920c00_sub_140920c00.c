/* sub_140920c00 @ 0x140920c00
 * 270 bytes, 10 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140920c2d sub_140920d10
 *   0x140920c3e sub_14091bee0
 *   0x140920c85 sub_140912800
 *   0x140920ca7 sub_14091bee0
 *   0x140920ce5 sub_140912330
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140920c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14091b150_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140912330_1; /* likely: accessed elsewhere (types.h) */

struct s_140920c00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920c00_2) == 12, "");

struct s_140920c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920c00_0) == 88, "");

// 0x140920c00 sub_140920c00 (270 bytes)
// likely: that there is no result (heuristic)
void sub_140920c00(struct s_140920c00_0 *a1, struct s_140912330_1 *a2, struct s_140920c00_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v10;
    int32_t v3, v6, v8, v9, v11, v13;
    uint64_t v4, v7, v12;
    int64_t v5;

    v1 = a5;
    sub_140920d10(a1, a3);
    v2 = (void *)a1 + 32;
    sub_14091bee0(v2, a3->f0x8_32);
    v3 = a3->f0x8_32;
    v4 = (uint64_t)a1 + 64;
    if (v3 < 1) {
        v5 = (uint32_t)v3;
    } else {
        v6 = 0;
        do {
            v7 = a1->f0x50_64;
            sub_140912800(v2, a2, v1, ((v7 == 0 ? v4 : 0) | v7) + ((int64_t)v6 << 4));
            v8 = a3->f0x8_32;
            v9 = v6 + 1;
            v6 = v9;
        } while (v6 < v8);
        v5 = (uint32_t)v8;
    }
    if (a4 != 0) {
        v10 = (void *)a1 + 48;
        sub_14091bee0(v10, v5);
        if ((int32_t)a3->f0x8_32 >= 1) {
            v11 = 0;
            do {
                v12 = a1->f0x50_64;
                sub_140912330(v10, a2, v1, ((v12 == 0 ? v4 : 0) | v12) + ((int64_t)v11 << 4));
                v13 = v11 + 1;
                v11 = v13;
            } while (v11 < (int32_t)a3->f0x8_32);
        }
    }
    return;
}
