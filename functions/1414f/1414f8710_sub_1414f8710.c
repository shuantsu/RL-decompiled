/* sub_1414f8710 @ 0x1414f8710
 * 345 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f8759 sub_141536b40
 *   0x1414f876b sub_1414e77a0
 *   0x1414f87b9 sub_141536b40
 *   0x1414f87cb sub_1414e77a0
 *   0x1414f8819 sub_141536b40
 *   0x1414f8829 sub_1414e77a0
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x142021bb0 "quality"
 * vtable slots:
 *   slot 4 of 0x142020598 vtable_142020598 [code]
 * interface:
 *   signature: i64@rax sub_1414f8710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f8710_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8710_3) == 16, "");

struct s_1414f8710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8710_32) == 16, "");

struct s_1414f8710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8710_33) == 8, "");

// 0x1414f8710 sub_1414f8710 (345 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f8710(void *a1, uint64_t a2, void *a3, struct s_1414f8710_3 *a4)
{
    void *v1;
    uint64_t v2, v3, v4, v10;
    struct s_1414f8710_33 *v5;
    uint32_t v6;
    struct s_1414f8710_32 *v7;
    float v8;
    uint128_t v9;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v2) == *(uint8_t *)("blurX" + v2)) goto continue_1414f8753;
        v3 = 0;
        do {
            if (*(uint8_t *)(v1 + v3) == *(uint8_t *)("blurY" + v3)) goto continue_1414f87b3;
            v4 = 0;
            do {
                if (*(uint8_t *)(v1 + v4) != *(uint8_t *)("quality" + v4)) {
                    return VCALL(a1, 11)(a1, a2 + 232, a3, a4) /* likely */;
                }
                v4 = v4 + 1;
            } while (v4 != 8);
            v5 = (struct s_1414f8710_33 *)sub_141536b40(a1 - 32);
            v6 = v5->f0x4_32;
            if (a4->f0x0_8 >= 5) {
                v5 = (struct s_1414f8710_33 *)sub_1414e77a0(a4);
            }
            a4->f0x0_8 = 4;
            a4->f0x8_32 = v6;
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        continue_1414f87b3:
            v3 = v3 + 1;
        } while (v3 != 6);
        v7 = (struct s_1414f8710_32 *)sub_141536b40(a1 - 32);
        v8 = v7->f0xc_f32;
        if (a4->f0x0_8 < 5) {
            v9 = (uint128_t)as_u32(v8);
            break;
        }
        v10 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
        a4->f0x0_8 = 3;
        a4->f0x8_64 = v_fconvert32to64x2((uint64_t)as_u32(v8 * 0.05f));
        return v10;
    continue_1414f8753:
        if (v2 == 5) {
            v7 = (struct s_1414f8710_32 *)sub_141536b40(a1 - 32);
            v9 = v7->f0x8_32;
            if (a4->f0x0_8 < 5) break;
            v7 = (struct s_1414f8710_32 *)sub_1414e77a0(a4);
            break;
        }
        v2 = v2 + 1;
    }
    a4->f0x0_8 = 3;
    a4->f0x8_64 = v_fconvert32to64x2((uint64_t)insert128(v9, as_u32(as_f32((uint32_t)v9) * 0.05f), 0, 32));
    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
}
