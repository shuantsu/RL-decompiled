/* class_141c1f360::vf218 @ 0x140661fa0
 * name: class_141c1f360::vf218 (vtable); C name class_141c1f360__vf218
 * 204 bytes, 20 blocks, 52 instructions; found by Pointer (Medium confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1f360 (slot 218, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 218 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 218 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 218 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 218 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: i32@rax class_141c1f360__vf218(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x130_64, f0x288_64, f0x2a0_8, f0x2a0_32, f0x428_32 */

struct s_140661fa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140661fa0_36 * */
    uint8_t _pad_0x290[16];
    uint8_t f0x2a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661fa0_1) == 673, "");

struct s_140661fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661fa0_32) == 92, "");

struct s_140661fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_140661fa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661fa0_33) == 1560, "");

struct s_140661fa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[628];
    uint8_t f0x274_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661fa0_34) == 629, "");

struct s_140661fa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661fa0_35) == 696, "");

struct s_140661fa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661fa0_36) == 696, "");

// 0x140661fa0 class_141c1f360__vf218 (204 bytes)
// likely: the result (heuristic)
int32_t class_141c1f360__vf218(struct class_141c1f360 *this, struct s_140661fa0_1 *a2)
{
    struct s_140661fa0_32 *v1;
    uint32_t v2, v3;
    struct s_140661fa0_34 *v4;
    struct s_140661fa0_35 *v5;
    uint64_t v6, v8;
    struct s_140661fa0_36 *v7;

    if ((this->f0x2a0_8 & 1) == 0 && (a2->f0x2a0_8 & 1) == 0) {
        return 0;
    }
    if (!(0.0f > this->f0x428_f32)) {
        return 0;
    }
    v1 = (struct s_140661fa0_32 *)this->f0x20_64;
    if ((a2->f0x2a0_8 & 1) != 0) {
        v2 = 318;
    } else {
        v2 = 322;
    }
    if (v1 == NULL || (v1->f0x58_32 >> ((v2 - 300) & 0x1f)) & 1) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 == 0) {
        return 0;
    }
    if ((this->f0x2a0_32 & 0x20000) != 0) {
        return 1;
    }
    v4 = *(ptr_u *)(this->f0x130_64 + 1552);
    if (v4 != NULL && (v4->f0x274_8 & 4) == 0) {
        return 1;
    }
    v5 = (struct s_140661fa0_35 *)this->f0x288_64;
    if (v5 == NULL) {
        return 1;
    }
    v6 = v5->f0x2b0_64;
    if (v6 != 0) {
        v7 = (struct s_140661fa0_36 *)a2->f0x288_64;
        if (v7 != NULL) {
            v8 = v7->f0x2b0_64;
            if (v8 != 0 && v6 == v8) {
                return 0;
            }
        }
    }
    return 1;
}
