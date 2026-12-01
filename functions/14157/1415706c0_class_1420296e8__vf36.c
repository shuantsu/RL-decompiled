/* class_1420296e8::vf36 @ 0x1415706c0
 * name: class_1420296e8::vf36 (vtable); C name class_1420296e8__vf36
 * 258 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570761 (indirect)
 *   0x141570781 (indirect)
 *   0x141570795 sub_141560ca0
 * tail calls:
 *   sub_14154f650
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_1420296e8 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf36(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141560ca0_0; /* likely: accessed elsewhere (types.h) */

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

struct s_1415706c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415706c0_32) == 36, "");

struct s_1415706c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415706c0_33) == 8, "");

// 0x1415706c0 class_1420296e8__vf36 (258 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf36(struct class_1420296e8 *this, struct s_141560ca0_0 *a2, uint32_t a3, void *a4)
{
    bool v1;
    uint8_t v2;
    struct s_1415706c0_32 *v3;
    void *v4;
    uint64_t v5, v6, v9;
    struct s_1415706c0_33 *v7;
    uint32_t v8;

    if (a3 == 0) {
        sub_14154f650((void *)a2 + 88, (void *)this + 136); return;
    }
    v1 = a4 == NULL;
    if (v1) {
        v2 = 1;
    } else {
        v3 = *(ptr_u *)a4;
        if (v3->f0x20_32 == 0) {
            v2 = 1;
        } else {
            v4 = (void *)v3->f0x0_64;
            if (*(uint8_t *)v4 != 42) {
                v2 = 0;
            } else if (*(uint8_t *)(v4 + 1) == 0) {
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
    }
    v5 = this->f0x90_64;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)(this->f0x88_64 + (v6 << 3));
        v8 = (uint32_t)VCALL(v7, 26)(v7) /* likely */;
        if (v8 != a3) goto continue_b16;
        if (v8 == 4 && !v1 && v2 == 0) {
            v9 = VCALL(v7, 30)(v7) /* likely */;
            if (*(uint64_u *)v9 != *(uint64_u *)a4) goto continue_b16;
        }
        sub_141560ca0(a2, v7);
    continue_b16:
        v6 = v6 + 1;
    } while (v6 < v5);
    return;
}
