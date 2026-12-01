/* class_14205c288::vf6 @ 0x1416b7320
 * name: class_14205c288::vf6 (vtable); C name class_14205c288__vf6
 * 217 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b7378 sub_14135f720
 *   0x1416b7383 (indirect)
 *   0x1416b7394 sub_1413f5ea0
 *   0x1416b73a9 sub_14135f720
 *   0x1416b73b1 sub_14135f720
 *   0x1416b73d8 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c288 (slot 6, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 6 of 0x14205c288 vtable_14205c288 [code]
 *   slot 6 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 6 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i32@rax class_14205c288__vf6(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416b7320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17172];
    uint8_t f0x4314_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7320_1) == 17173, "");

struct s_1416b7320_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416b7320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7320_32) == 16, "");

struct s_1416b7320_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7320_33) == 12, "");

// 0x1416b7320 class_14205c288__vf6 (217 bytes)
// likely: the result (heuristic)
int32_t class_14205c288__vf6(uint64_t a1, struct s_1416b7320_1 *a2)
{
    uint64_t v1;
    struct s_1416b7320_32 *v2;
    struct s_1416b7320_33 *v3;
    uint32_t v4, v6;
    void *v5;
    uint8_t v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (uint64_t)a2->f0x4314_8 * 96 + (uint64_t)a2 + 0x3d38;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1416b7320_33 *)v2->f0x8_64;
    if (v3 == NULL) {
        v4 = v2->f0x0_32;
        v2->f0x0_32 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v2) /* likely */;
        }
        *(uint64_u *)v1 = 0;
    } else {
        v6 = v3->f0x8_32;
        if (v6 != 0) {
            v3->f0x8_32 = v6 + 1;
            v3->f0x8_32 = v3->f0x8_32 + 1;
            sub_14135f720(v3);
            if ((uint32_t)VCALL(v3, 82)(v3) /* likely */ != 4) {
                v7 = 0;
            } else {
                v3->f0x8_32 = v3->f0x8_32 + 1;
                v7 = (uint8_t)sub_1413f5ea0(v3) != 0;
                sub_14135f720(v3);
            }
            sub_14135f720(v3);
            return v7;
        }
    }
    return 0;
}
