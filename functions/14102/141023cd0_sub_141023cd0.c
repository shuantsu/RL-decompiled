/* sub_141023cd0 @ 0x141023cd0
 * 146 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141023d28 sub_141023d70
 *   0x141023d48 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1c0b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141023cd0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c0b8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_141023cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_141023cd0_33 * */
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64; /* struct s_141023cd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023cd0_32) == 136, "");

struct s_141023cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141023cd0_34 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023cd0_33) == 108, "");

struct s_141023cd0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023cd0_34) == 8, "");

// 0x141023cd0 sub_141023cd0 (146 bytes)
// likely: that there is no result (heuristic)
void sub_141023cd0(struct class_141f1c0b8 *this, uint16_t a2)
{
    struct s_141023cd0_32 *v1;
    struct s_141023cd0_33 *v2;
    struct s_141023cd0_34 *v3;
    void *v4, *v5;

    v1 = (struct s_141023cd0_32 *)this->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_141023cd0_33 *)v1->f0x58_64;
        v3 = (struct s_141023cd0_34 *)v2->f0x60_64;
        v4 = (void *)v3 + ((uint64_t)v2->f0x68_32 << 3);
        if (v3 == v4) goto continue_b10;
        for (;;) {
            if (v3->f0x0_16 == a2) break;
            v3 = (void *)v3 + 8;
            if (v3 == v4) goto continue_b10;
        }
        if (v3->f0x2_8 == 0) {
            v5 = (void *)v1->f0x50_64;
            if (v5 != NULL) {
                VCALL(v5, 1)(v5, a2, (void *)v3 + 4, 4) /* likely */;
            }
        } else {
            sub_141023d70(v1, a2, v3->f0x4_32);
        }
    continue_b10:
        v1 = (struct s_141023cd0_32 *)v1->f0x80_64;
    } while (v1 != NULL);
    return;
}
