/* class_1420107d0::vf7 @ 0x1413cf110
 * name: class_1420107d0::vf7 (vtable); C name class_1420107d0__vf7
 * 286 bytes, 15 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cf1d9 sub_1413cc2a0
 *   0x1413cf1e4 sub_1413c7f00
 *   0x1413cf20a sub_1413c7f00
 *   0x1413cf219 sub_1413c7f00
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 7, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 7 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 7 of 0x142010a78 vtable_142010a78 [code]
 *   slot 7 of 0x142010d80 vtable_142010d80 [code]
 *   slot 7 of 0x142011168 vtable_142011168 [code]
 *   slot 7 of 0x142011a40 vtable_142011a40 [code]
 *   slot 7 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 7 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 7 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 7 of 0x142052058 vtable_142052058 [code]
 *   slot 7 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 7 of 0x142052d08 vtable_142052d08 [code]
 *   slot 7 of 0x142053880 vtable_142053880 [code]
 *   slot 7 of 0x142053f30 vtable_142053f30 [code]
 *   slot 7 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf12 at 0x1413d1851, through class_1420107d0::vf7
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x48_64 */

struct s_1413cf110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf110_32) == 12, "");

struct s_1413cf110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf110_33) == 96, "");

struct s_1413cf110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf110_34) == 12, "");

struct s_1413cf110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cf110_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf110_35) == 24, "");

struct s_1413cf110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1413cf110_37 * */
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf110_36) == 160, "");

struct s_1413cf110_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cf110_37) == 16, "");

// 0x1413cf110 class_1420107d0__vf7 (286 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf7(struct class_1420107d0 *this, void *a2)
{
    uint64_t v1, v3, v6, v7;
    uint8_t v2, v4, v8;
    struct s_1413cf110_33 *v5;
    struct s_1413cf110_36 *v9;

    v1 = this->f0x48_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 & 0xfffffffffffff000;
        v4 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v3 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v3 - 56) / 56) << 3) + 40) + 10) >> 12;
        if ((v4 & 1) == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    v5 = (struct s_1413cf110_33 *)this->f0x38_64;
    if (v5 != NULL) {
        v6 = v5->f0x48_64;
        if (v6 != 0) {
            v7 = v6 & 0xfffffffffffff000;
            v8 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v7 + 32) + ((uint64_t)(uint32_t)((int64_t)(v6 - v7 - 56) / 56) << 3) + 40) + 10) >> 9;
            if ((v8 & 1) != 0 && v5->f0x58_64 == 0 && v2 == 0) {
                return;
            }
        }
    }
    sub_1413c7f00(sub_1413cc2a0(this), a2);
    v9 = *(ptr_u *)(this->f0x20_64 + 16);
    if (v9 != NULL) {
        if (*(uint64_u *)(v9->f0x58_64 + 8) == (uint64_t)this) {
            sub_1413c7f00(v9->f0x88_64, a2);
            sub_1413c7f00(v9->f0x98_64, a2);
        }
    }
    return;
}
