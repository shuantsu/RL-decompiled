/* sub_14186ecb0 @ 0x14186ecb0
 * 145 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186ecf8 sub_1418c7200
 *   0x14186ed19 sub_1418c7230
 * structure: 5 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 11, class_142094140 slot 11, class_142094950 slot 11, class_142094e80 slot 11, class_1420953d8 slot 11, class_142095910 slot 11, class_142095e58 slot 11, class_1420963f8 slot 11, … (9 in all)
 * vtable slots:
 *   slot 11 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 11 of 0x142094140 vtable_142094140 [code]
 *   slot 11 of 0x142094950 vtable_142094950 [code]
 *   slot 11 of 0x142094e80 vtable_142094e80 [code]
 *   slot 11 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 11 of 0x142095910 vtable_142095910 [code]
 *   slot 11 of 0x142095e58 vtable_142095e58 [code]
 *   slot 11 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 11 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186ecb0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186ecb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[354];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ecb0_0) == 420, "");

struct s_14186ecb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ecb0_32) == 36, "");

struct s_14186ecb0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ecb0_33) == 12, "");

// 0x14186ecb0 sub_14186ecb0 (145 bytes)
// likely: that there is no result (heuristic)
void sub_14186ecb0(struct s_14186ecb0_0 *a1, uint16_t a2)
{
    void *v1, *v2;
    struct s_14186ecb0_32 *v3;
    uint32_t v4;
    struct s_14186ecb0_33 *v5;
    uint8_t v6;

    a1->f0x1a2_16 = a2;
    v1 = (void *)a1->f0x38_64;
    v2 = (void *)a1->f0x30_64;
    if (v2 == v1) {
        return;
    }
    do {
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x20_32;
        if (v4 > 6) goto continue_b7;
        switch ((int64_t)(int32_t)v4) {
        case 0: case 1: case 2: case 4: case 5:
            v5 = (struct s_14186ecb0_33 *)sub_1418c7200(v3);
            if (v5 == NULL) break;
            v6 = v5->f0xa_8;
            v5->f0x8_16 = v5->f0x8_16 | 4;
            if (((v6 >> 4) & 1) == 0) {
                sub_1418c7230(v5);
                v5->f0xa_16 = v5->f0xa_16 | 0x10;
            }
            break;
        case 3: case 6:
            break;
        default:
            __unreachable();
        }
    continue_b7:
        v2 = v2 + 8;
    } while (v2 != v1);
    return;
}
