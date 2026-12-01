/* class_141dfaab0::vf82 @ 0x140cd9260
 * name: class_141dfaab0::vf82 (vtable); C name class_141dfaab0__vf82
 * 119 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd927f (indirect)
 *   0x140cd928a (indirect)
 *   0x140cd92af (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfaab0 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf82(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd9260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cd9260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9260_1) == 40, "");

struct s_140cd9260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[88];
    uint64_t f0x80_64; /* struct s_140cd9260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9260_32) == 136, "");

struct s_140cd9260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[56];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9260_33) == 132, "");

// 0x140cd9260 class_141dfaab0__vf82 (119 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf82(uint64_t a1, struct s_140cd9260_1 *a2)
{
    struct s_140cd9260_32 *v1;
    struct s_140cd9260_33 *v2;
    void *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140cd9260_32 *)a2->f0x20_64;
    VCALL(&v1->f0x20_64, 3)((void *)v1 + 32) /* likely */;
    VCALL(&v1->f0x20_64, 1)((void *)v1 + 32) /* likely */;
    v2 = (struct s_140cd9260_33 *)v1->f0x80_64;
    if (v2 != NULL && v2->f0x80_32 == 0) {
        VCALL(&v2->f0x40_64, 3)((void *)v2 + 64) /* likely */;
        v3 = (void *)(v1->f0x80_64 + 64);
        VCALL(v3, 1)(v3) /* likely */; return;
    }
    return;
}
