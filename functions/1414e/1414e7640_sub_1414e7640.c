/* sub_1414e7640 @ 0x1414e7640
 * 219 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e76b7 (indirect)
 *   0x1414e76d3 sub_14151f780
 *   0x1414e7712 sub_14151f780
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414e7640(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e7640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414e7640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7640_0) == 64, "");

struct s_1414e7640_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7640_32) == 12, "");

struct s_1414e7640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7640_33) == 28, "");

struct s_1414e7640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7640_34) == 40, "");

// 0x1414e7640 sub_1414e7640 (219 bytes)
// likely: the result (heuristic)
int8_t sub_1414e7640(struct s_1414e7640_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t rdx; // = rdx at entry
    struct s_1414e7640_32 *v1;
    uint32_t v2, v4, v7, v10, v11;
    uint64_t v3, v5, v9;
    struct s_1414e7640_33 *v6;
    struct s_1414e7640_34 *v8;

    v1 = (struct s_1414e7640_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v1 = (struct s_1414e7640_32 *)a1->f0x38_64;
        v5 = v1->f0x0_64 + v3;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = (v6->f0x18_32 + 1) & 0x8fffffff;
            v6->f0x18_32 = v7;
            v1 = (struct s_1414e7640_32 *)(uint64_t)v7;
        }
        v8 = *(ptr_u *)v5;
        if (v8 == NULL) goto continue_b9;
        v9 = VCALL(&v8->f0x20_64, 18)((void *)v8 + 32, rdx, r8, 1) /* likely */;
        v10 = v8->f0x18_32;
        if ((uint8_t)v9 != 0) {
            if ((v10 & 0x3ffffff) == 0) {
            } else {
                v8->f0x18_32 = v10 - 1;
                sub_14151f780(v8);
            }
            return 1;
        }
        if ((v10 & 0x3ffffff) == 0) {
            v1 = (struct s_1414e7640_32 *)(uint64_t)v10;
        } else {
            v8->f0x18_32 = v10 - 1;
            sub_14151f780(v8, /*out rax*/ &v1);
        }
    continue_b9:
        v11 = v4 + 1;
        v3 = v3 + 8;
        v4 = v11;
    } while (v4 < v2);
    return 0;
}
