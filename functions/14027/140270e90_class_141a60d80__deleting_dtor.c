/* class_141a60d80::~class_141a60d80 (deleting) @ 0x140270e90
 * name: class_141a60d80::~class_141a60d80 (deleting) (vtable); C name class_141a60d80__deleting_dtor
 * 238 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140270eeb (indirect)
 *   0x140270eff (indirect)
 *   0x140270f10 (indirect)
 *   0x140270f37 sub_1402c4290
 *   0x140270f59 sub_1417096b8
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60d80 g_141a60d80 stored
 * class: class_141a60d80 (slot 0 * destructor of class_141a60d80 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141a60d80 vtable_141a60d80 [code]
 * interface:
 *   signature: i64@rax class_141a60d80__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60d80; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0xc_64, f0x18_64, f0x20_8, f0x28_64, f0x58_64 */

struct s_140270e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270e90_32) == 208, "");

struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x140270e90 class_141a60d80__deleting_dtor (238 bytes)
// likely: the result (heuristic)
struct class_141a60d80 *class_141a60d80__deleting_dtor(struct class_141a60d80 *this, uint8_t a2)
{
    uint64_t v1, v3, v4, v9;
    int32_t v2, v8;
    struct class_141a60a38 *v5, *v7;
    void *v6;

    this->vt = (void *)&g_141a60d80;
    if ((int32_t)this->f0xc_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint64_u *)(this->f0x18_64 + v1) + 200;
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                v5 = (struct class_141a60a38 *)this->f0x58_64;
                v6 = (void *)v5->vt->vf9(v5) /* likely */;
                VCALL(v6, 9)(v6, v4, this->f0x28_64) /* likely */;
                v7 = (struct class_141a60a38 *)this->f0x58_64;
                v7->vt->vf2(v7, v4, this->f0x28_64) /* likely */;
                *(uint64_u *)v3 = 0;
            }
            v8 = v2 + 1;
            v1 = v1 + 8;
            v2 = v8;
        } while (v2 < (int32_t)this->f0xc_32);
    }
    v9 = this->f0x18_64;
    if (v9 != 0) {
        if (this->f0x20_8 != 0) {
            sub_1402c4290(v9);
        }
        this->f0x18_64 = 0;
    }
    this->f0x20_8 = 1;
    this->f0x18_64 = 0;
    this->f0xc_64 = 0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
