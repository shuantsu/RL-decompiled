/* sub_140ffdae0 @ 0x140ffdae0
 * 49 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffdaf1 sub_140ffb740
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffdae0(i64 a0@rcx, i8 a1@rdx, i16 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffdae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ffdae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdae0_32) == 16, "");

struct s_140ffdae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[218];
    uint16_t f0xda_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffdae0_33) == 220, "");

// 0x140ffdae0 sub_140ffdae0 (49 bytes)
// likely: that there is no result (heuristic)
void sub_140ffdae0(void *a1, uint8_t a2, uint16_t a3)
{
    struct s_140ffdae0_32 *v1;
    struct s_140ffdae0_33 *v2;

    v1 = (struct s_140ffdae0_32 *)sub_140ffb740(a1 + 176, a2);
    if (v1 != NULL) {
        v2 = (struct s_140ffdae0_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            v2->f0xda_16 = v2->f0xda_16 + a3;
        }
    }
    return;
}
