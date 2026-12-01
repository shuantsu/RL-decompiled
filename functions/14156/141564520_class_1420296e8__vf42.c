/* class_1420296e8::vf42 @ 0x141564520
 * name: class_1420296e8::vf42 (vtable); C name class_1420296e8__vf42
 * 299 bytes, 26 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415645a5 sub_141543270
 *   0x1415645b8 sub_141576dd0
 *   0x141564607 sub_141543270
 *   0x141564625 sub_141577d60
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 42, introduced)
 * vtable slots:
 *   slot 42 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf42(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

struct s_141564520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141564520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564520_32) == 80, "");

struct s_141564520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564520_33) == 36, "");

struct s_141564520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141564520_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564520_34) == 80, "");

struct s_141564520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564520_35) == 36, "");

// 0x141564520 class_1420296e8__vf42 (299 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf42(struct class_1420296e8 *this, void *a2)
{
    uint64_t v1, v2, v7;
    struct s_141564520_34 *v3;
    struct s_141564520_35 *v4;
    uint32_t v5, v10;
    void *v6;
    struct s_141564520_32 *v8;
    struct s_141564520_33 *v9;

    v1 = this->f0x90_64;
    if (a2 == NULL) {
        if (v1 == 0) {
            sub_141577d60((void *)this + 136, (void *)this + 136, 0);
            return;
        }
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x88_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b23;
            v4 = (struct s_141564520_35 *)v3->f0x48_64;
            if (v4 == NULL) goto continue_b23;
            if (((uint8_t)(uint64_t)v4 & 1) == 0) {
                v5 = v4->f0x20_32;
                if ((v5 & 0x3fffff) != 0) {
                    v4->f0x20_32 = v5 - 1;
                    sub_141543270(v4);
                }
            } else {
                v3->f0x48_64 = (uint64_t)v4 - 1;
            }
            v3->f0x48_64 = 0;
        continue_b23:
            v2 = v2 + 1;
        } while (v2 < v1);
        sub_141577d60((void *)this + 136, (void *)this + 136, 0);
    } else {
        if (v1 == 0) {
            return;
        }
        v6 = (void *)this->f0x88_64;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)v6;
            if (v8 == a2) break;
            v7 = v7 + 1;
            if (v7 >= v1) {
                return;
            }
            v6 = v6 + 8;
        }
        if (v8 == NULL) {
            sub_141576dd0((void *)this + 136, v7);
            return;
        }
        v9 = (struct s_141564520_33 *)v8->f0x48_64;
        if (v9 == NULL) {
            sub_141576dd0((void *)this + 136, v7);
            return;
        }
        if (((uint8_t)(uint64_t)v9 & 1) == 0) {
            v10 = v9->f0x20_32;
            if ((v10 & 0x3fffff) != 0) {
                v9->f0x20_32 = v10 - 1;
                sub_141543270(v9);
            }
        } else {
            v8->f0x48_64 = (uint64_t)v9 - 1;
        }
        v8->f0x48_64 = 0;
        sub_141576dd0((void *)this + 136, v7);
    }
    return;
}
