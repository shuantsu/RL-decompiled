/* sub_1418cf900 @ 0x1418cf900
 * 368 bytes, 25 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cf979 (indirect)
 *   0x1418cf9dc (indirect)
 *   0x1418cfa57 sub_141753c30
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418cf900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cf900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[96];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf900_0) == 224, "");

struct s_1418cf900_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf900_2) == 12, "");

struct s_1418cf900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf900_32) == 32, "");

struct s_1418cf900_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf900_33) == 32, "");

// 0x1418cf900 sub_1418cf900 (368 bytes)
// likely: the result (heuristic)
void *sub_1418cf900(struct s_1418cf900_0 *a1, void *a2, struct s_1418cf900_2 *a3, uint8_t a4)
{
    int64_t v1, v5;
    uint32_t v2, v6, v7;
    uint64_t v3, v8, v10, v11;
    struct s_1418cf900_32 *v4;
    void *v9;

    v1 = a1->f0x60_64 - a1->f0x58_64;
    if ((uint32_t)((uint64_t)v1 >> 3) != 0) {
        v2 = v1 >> 3;
        for (;;) {
            v3 = v2 - 1;
            v4 = *(ptr_u *)(a1->f0x58_64 + (v3 << 3));
            if (v4->f0x1c_32 != 8) goto continue_b7;
            if (f32_lessgreater(a3->f0x0_f32, v4->f0x10_f32)) goto continue_b7;
            if (f32_lessgreater(a3->f0x4_f32, v4->f0x14_f32)) goto continue_b7;
            if (!f32_lessgreater(a3->f0x8_f32, v4->f0x18_f32)) {
                if ((uint8_t)VCALL(a2, 0)(a2, v4->f0x0_64) /* likely */ != 0) {
                    return (void *)v4;
                }
            }
        continue_b7:
            if (v2 != 1) {
                v2 = v3;
            } else {
                break;
            }
        }
    }
    v5 = a1->f0xd8_64 - a1->f0xd0_64;
    if ((uint32_t)((uint64_t)v5 >> 3) == 0) {
        return NULL;
    }
    v6 = v5 >> 3;
    for (;;) {
        v7 = v6 - 1;
        v8 = (uint64_t)v7 << 3;
        v4 = *(ptr_u *)(a1->f0xd0_64 + v8);
        if (v4->f0x1c_32 != 8) goto continue_b15;
        if (f32_lessgreater(a3->f0x0_f32, v4->f0x10_f32)) goto continue_b15;
        if (f32_lessgreater(a3->f0x4_f32, v4->f0x14_f32)) goto continue_b15;
        if (f32_lessgreater(a3->f0x8_f32, v4->f0x18_f32)) goto continue_b15;
        if ((uint8_t)VCALL(a2, 0)(a2, v4->f0x0_64) /* likely */ == 0) goto continue_b15;
        if (a4 == 0) {
            return (void *)v4;
        }
        v9 = (void *)a1->f0xd8_64;
        v10 = a1->f0xd0_64;
        if (v7 != (uint32_t)(((uint64_t)v9 - v10) >> 3) - 1) {
            *(uint64_u *)(v10 + v8) = *(uint64_u *)(v9 - 8);
        }
        a1->f0xd8_64 = a1->f0xd8_64 - 8;
        v11 = a1->f0x60_64;
        if (a1->f0x68_64 <= v11) {
            sub_141753c30((void *)a1 + 88, (uint32_t)(((int64_t)(v11 - a1->f0x58_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)a1->f0x60_64 = v4;
        a1->f0x60_64 = a1->f0x60_64 + 8;
        return (void *)v4;
    continue_b15:
        if (v6 != 1) {
            v6 = v7;
        } else {
            break;
        }
    }
    return NULL;
}
