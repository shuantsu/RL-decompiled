/* sub_14190c570 @ 0x14190c570
 * 128 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190c5b1 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14190c570(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190c570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[224];
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64; /* struct s_14190c570_33 * */
    uint8_t _pad_0x110[728];
    uint64_t f0x3e8_64; /* struct s_14190c570_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c570_0) == 1008, "");

struct s_14190c570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c570_32) == 16, "");

struct s_14190c570_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14190c570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c570_33) == 16, "");

// 0x14190c570 sub_14190c570 (128 bytes)
// likely: that there is no result (heuristic)
void sub_14190c570(struct s_14190c570_0 *a1)
{
    void *v1;
    struct s_14190c570_33 *v2;
    uint32_t v3;

    if (!(a1->f0xf8_f32 > a1->f0xec_f32)) {
        if (!(a1->f0xfc_f32 > a1->f0xf0_f32)) {
            if (!(a1->f0x100_f32 > a1->f0xf4_f32)) {
                return;
            }
        }
    }
    v1 = *(ptr_u *)(a1->f0x3e8_64 + 8);
    v2 = (struct s_14190c570_33 *)VCALL(v1, 130)(v1, (void *)a1 + 236, 0) /* likely */;
    a1->f0x108_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x8_32;
    if (v3 == 1) {
        v2->f0x0_32 = 4;
        v2->f0x8_64 = (uint64_t)a1;
        return;
    }
    if (v3 != 2) {
        return;
    }
    v2->f0x0_32 = 6;
    v2->f0x8_64 = (uint64_t)a1;
    return;
}
