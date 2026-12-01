/* sub_14080d020 @ 0x14080d020
 * 112 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080d075 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14080d020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080d020_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080d020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[220];
    union { uint32_t f0x348_32; float f0x348_f32; };
    union { uint32_t f0x34c_32; float f0x34c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d020_0) == 848, "");

struct s_14080d020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[704];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[372];
    uint64_t f0x440_64; /* struct s_14080d020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d020_1) == 1096, "");

struct s_14080d020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d020_32) == 608, "");

// 0x14080d020 sub_14080d020 (112 bytes)
// likely: the result (heuristic)
int32_t sub_14080d020(struct s_14080d020_0 *a1, struct s_14080d020_1 *a2)
{
    uint32_t v1;
    struct s_14080d020_32 *v2;

    v1 = a1->f0x268_32;
    if (((uint8_t)v1 & 0x10) != 0 || ((v1 >> 19) & 1 && (a2->f0x2c8_32 & 0x1000) == 0)) {
        return 0;
    }
    v2 = (struct s_14080d020_32 *)a2->f0x440_64;
    if (a1->f0x348_f32 >= v2->f0x25c_f32) {
        if (a1->f0x34c_f32 >= v2->f0x258_f32) {
            if ((uint32_t)VCALL(a2, 238)(a2, a1) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}
