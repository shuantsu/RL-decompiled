/* class_1420159c0::vf104 @ 0x141468910
 * name: class_1420159c0::vf104 (vtable); C name class_1420159c0__vf104
 * 318 bytes, 20 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414689ad (indirect)
 *   0x1414689ba sub_141389ac0
 *   0x141468a10 (indirect)
 *   0x141468a19 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 104, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 104 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i32@rax class_1420159c0__vf104(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6a_16, f0x6d_8, f0xb8_8, f0xd8_64, f0xe0_64, f0xfc_32 */

struct s_141468910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468910_32) == 130, "");

struct s_141468910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141389ac0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468910_33) == 24, "");

struct s_141389ac0_0; /* likely: accessed elsewhere (types.h) */

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0xa0_8 */

struct s_141468910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468910_34) == 44, "");

// 0x141468910 class_1420159c0__vf104 (318 bytes)
// likely: the result (heuristic)
int32_t class_1420159c0__vf104(struct class_1420159c0 *this, uint8_t a2)
{
    uint32_t v1, v3;
    uint16_t v2, v4;
    struct s_141389ac0_0 *v5;
    struct class_142016660 *v6;
    uint8_t v7;
    void *v8, *v9;
    struct s_141468910_34 *v10;

    if ((this->f0xb8_8 & 0xc) != 0) {
        v1 = a2 != 0 ? (uint32_t)0xffffffff : 0;
    } else {
        v2 = this->f0x6a_16;
        if ((~((uint8_t)v2 >> 6) & 1) == 0) {
            v1 = a2 != 0 ? (uint32_t)0xffffffff : 0;
        } else if (((uint8_t)(*(uint16_u *)(this->f0xd8_64 + 128) >> 12) & 1) != 0) {
            v1 = a2 != 0 ? (uint32_t)0xffffffff : 0;
        } else {
            v3 = this->f0xfc_32 & 0xc000;
            if (v3 == 0) {
                v4 = v2 >> 14;
                v5 = *(ptr_u *)(this->f0x20_64 + 16);
                v6 = *(ptr_u *)(this->f0xe0_64 + 216);
                if (((uint8_t)v4 & 1) != 0 && v6 != NULL) {
                    if ((uint8_t)v6->vt->vf2(v6, v4) /* likely */ == 0) {
                        if ((uint8_t)sub_141389ac0(v5, this) != 0) goto L_b10;
                    }
                    if (((v6->f0xa0_8 >> 5) & 1) != 0) goto L_b10;
                }
            }
            if (v3 == 0) {
                if (a2 == 0) {
                    v1 = 0;
                    goto L_b15;
                }
                v1 = 0xffffffff;
                goto L_b15;
            }
        L_b10:
            if (a2 == 0) {
                return 1;
            }
            v1 = 0;
        }
    }
L_b15:
    v7 = this->f0x6d_8;
    if (v7 != 0) {
        v8 = (void *)this + ((uint64_t)v7 << 2);
        v9 = (void *)VCALL(v8, 4)(v8) /* likely */;
        v10 = (struct s_141468910_34 *)VCALL(v9, 22)(v9) /* likely */;
        if (v10 != NULL) {
            v1 = v10->f0x28_32 - 1 < 2 ? 1 : v1;
        }
    }
    return v1;
}
