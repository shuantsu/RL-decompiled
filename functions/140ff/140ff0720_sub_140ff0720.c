/* sub_140ff0720 @ 0x140ff0720
 * 147 bytes, 12 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff0794 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 17, class_141f1e098 slot 17, class_141f1e3f0 slot 17, class_141f1f0a0 slot 17, class_141f20220 slot 17
 * vtable slots:
 *   slot 17 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 17 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 17 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 17 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 17 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_140ff0720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff0720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ff0720_32 * */
    uint8_t _pad_0x70[120];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0720_0) == 244, "");

struct s_140ff0720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0720_1) == 29, "");

struct s_140ff0720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0720_32) == 214, "");

struct s_140ff0720_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0720_33) == 128, "");

// 0x140ff0720 sub_140ff0720 (147 bytes)
// likely: that there is no result (heuristic)
void sub_140ff0720(struct s_140ff0720_0 *a1, struct s_140ff0720_1 *a2)
{
    struct s_140ff0720_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_140ff0720_33 *v5;

    v1 = (struct s_140ff0720_32 *)a1->f0x68_64;
    if (v1 == NULL || ((int16_t)v1->f0xd0_16 <= 0 && (int16_t)v1->f0xd4_16 < 1)) {
        return;
    }
    v2 = a1->f0xf0_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = v2;
    do {
        v3 = v3 - 8;
        v5 = *(ptr_u *)(v3 + a1->f0xe8_64);
        if (a2->f0x1c_8 == 0 || v5->f0x78_64 == 0) {
            VCALL(v5, 17)(v5) /* likely */;
        }
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
