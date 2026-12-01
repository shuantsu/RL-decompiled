/* sub_1407db630 @ 0x1407db630
 * 338 bytes, 8 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407db695 (indirect)
 *   0x1407db6b0 (indirect)
 *   0x1407db6d4 sub_1407fbf00
 *   0x1407db717 (indirect)
 *   0x1407db732 (indirect)
 *   0x1407db756 sub_1407fbf00
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407db630(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407db630_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1407db630_32 * */
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db630_2) == 252, "");

struct s_1407fbf00_3; /* likely: accessed elsewhere (types.h) */

struct s_1407db630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407fbf00_1 * */
    uint64_t f0x8_64; /* struct s_1407db630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db630_32) == 16, "");

struct s_1407fbf00_1; /* likely: accessed elsewhere (types.h) */

// 0x1407db630 sub_1407db630 (338 bytes)
// likely: that there is no result (heuristic)
void sub_1407db630(void *a1, uint16_t a2, struct s_1407db630_2 *a3, uint32_t a4)
{
    struct s_1407db630_32 *v1;
    struct s_1407fbf00_1 *v2;
    struct s_1407fbf00_3 *v3;
    int32_t v4, v7;
    void *v5;
    struct s_1407fbf00_3 *v6;
    uint8_t local_48[12];
    uint8_t local_3c[20];

    if ((int32_t)a3->f0xf8_32 < 1) {
        v1 = (struct s_1407db630_32 *)a3->f0xc8_64;
        while (v1 != NULL) {
            v2 = (struct s_1407fbf00_1 *)v1->f0x0_64;
            v3 = (struct s_1407fbf00_3 *)VCALL(a1, 11)(a1, local_3c, 1, 0) /* likely */;
            sub_1407fbf00(a3, v2, VCALL(a1, 11)(a1, local_48, 0, 0) /* likely */, v3, a2, a4, a1, 0);
            v1 = (struct s_1407db630_32 *)v1->f0x8_64;
        }
    } else {
        v4 = 0;
        do {
            v5 = (void *)((int64_t)v4 * 176 + a3->f0xf0_64);
            v6 = (struct s_1407fbf00_3 *)VCALL(a1, 11)(a1, local_48, 1, 0) /* likely */;
            sub_1407fbf00(a3, v5, VCALL(a1, 11)(a1, local_3c, 0, 0) /* likely */, v6, a2, a4, a1, 0);
            v7 = v4 + 1;
            v4 = v7;
        } while (v4 < (int32_t)a3->f0xf8_32);
    }
    return;
}
