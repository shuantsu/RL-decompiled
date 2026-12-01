/* class_142022220::vf23 @ 0x1414fcf40
 * name: class_142022220::vf23 (vtable); C name class_142022220__vf23
 * 278 bytes, 15 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fcf5a sub_1413cda30
 *   0x1414fcf92 sub_1413caf30
 *   0x1414fcfa5 sub_1413cda30
 *   0x1414fcfd2 (indirect)
 *   0x1414fcff8 (indirect)
 *   0x1414fd037 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i64@rax class_142022220__vf23(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1414fcf40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcf40_2) == 40, "");

struct s_1414fcf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fcf40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcf40_32) == 32, "");

struct s_1414fcf40_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414fcf40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcf40_16) == 64, "");

struct s_1414fcf40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcf40_33) == 120, "");

struct s_1414fcf40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414fcf40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcf40_34) == 24, "");

struct s_1414fcf40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcf40_35) == 64, "");

struct s_1414fcf40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcf40_36) == 108, "");

// 0x1414fcf40 class_142022220__vf23 (278 bytes)
// likely: the result (heuristic)
uint64_t class_142022220__vf23(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_1414fcf40_2 *a3)
{
    struct s_1414fcf40_16 *v1;
    struct s_1414fcf40_33 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5, *v9, *v11;
    struct s_1413cda30_0 *v6;
    struct s_1414fcf40_34 *v7;
    struct s_1414fcf40_35 *v8;
    struct s_1414fcf40_36 *v10;

    v1 = (struct s_1414fcf40_16 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1414fcf40_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        v3 = a3->f0x18_32;
        if (((uint8_t)(v3 >> 6) & 1) == 0) {
            v4 = v3 >> 6;
        } else {
            v5 = (void *)a3->f0x10_64;
            v4 = VCALL(v5, 2)(v5, a3, a3->f0x20_64) /* likely */;
            a3->f0x10_64 = 0;
        }
        a3->f0x18_32 = 1;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v6 = (struct s_1413cda30_0 *)v2->f0x70_64;
    v7 = *(ptr_u *)(this->f0x8_64 + 24);
    if (v6 == NULL) {
        v6 = (struct s_1413cda30_0 *)sub_1413caf30(v2);
    }
    v8 = (struct s_1414fcf40_35 *)v7->f0x10_64;
    v9 = (void *)v8->f0x38_64;
    v10 = (struct s_1414fcf40_36 *)sub_1413cda30(v6, v8);
    if (v10 == NULL || (v10->f0x6a_16 & 0x480) == 0) {
        return ((uint64_t)v10 & 0xffffffffffffff00) | 0;
    }
    if (((uint8_t)(a3->f0x18_32 >> 6) & 1) != 0) {
        v11 = (void *)a3->f0x10_64;
        VCALL(v11, 2)(v11, a3, a3->f0x20_64) /* likely */;
        a3->f0x10_64 = 0;
    }
    a3->f0x18_32 = 74;
    a3->f0x20_64 = (uint64_t)v6;
    a3->f0x10_64 = (uint64_t)v9;
    return (VCALL(v9, 1)(v9, a3, v6) /* likely */ & 0xffffffffffffff00) | 1;
}
