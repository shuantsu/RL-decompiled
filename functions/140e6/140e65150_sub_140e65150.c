/* sub_140e65150 @ 0x140e65150
 * 205 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6518b sub_140e65220
 *   0x140e651b1 memmove (import)
 *   0x140e651ce sub_1402d7bd0
 *   0x140e651fe sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e65150(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e65150_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e65150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65150_0) == 208, "");

struct s_140cfb430_0; /* likely: accessed elsewhere (types.h) */

// 0x140e65150 sub_140e65150 (205 bytes)
// likely: that there is no result (heuristic)
void sub_140e65150(struct s_140e65150_0 *a1)
{
    struct s_140cfb430_0 *v1;
    uint64_t v2, v3;

    if (a1->f0xc8_32 == 0) {
        return;
    }
    do {
        v1 = *(ptr_u *)(a1->f0xc0_64 + ((int64_t)(int32_t)a1->f0xc8_32 << 3) - 8);
        if (v1 == NULL) {
            a1->f0xc8_32 = a1->f0xc8_32 - 1;
            v2 = sub_1402d7bd0(a1->f0xc8_32, a1->f0xcc_32, 8);
            if ((uint32_t)v2 == a1->f0xcc_32) continue;
            a1->f0xcc_32 = v2;
            v3 = a1->f0xc0_64;
            if (v3 != 0 || (int32_t)v2 >= 1) {
                a1->f0xc0_64 = sub_140324c10(v3, (uint32_t)(v2 << 3), 8) /* likely */;
            }
        } else {
            sub_140e65220(a1, v1);
        }
    } while (a1->f0xc8_32 != 0);
    return;
}
