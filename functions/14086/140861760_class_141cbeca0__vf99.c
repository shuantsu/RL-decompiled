/* class_141cbeca0::vf99 @ 0x140861760
 * name: class_141cbeca0::vf99 (vtable); C name class_141cbeca0__vf99
 * 331 bytes, 24 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408617ba sub_14085b9f0
 *   0x1408617ca sub_140871c60
 *   0x1408617e0 sub_14094d1d0
 *   0x14086180f sub_140877290
 *   0x14086181e sub_1406ce4c0
 *   0x140861863 sub_140893760
 *   0x14086187b sub_1408968a0
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141cb2280 u"-> sound duration: %2.1f"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbeca0 (slot 99, overrides class_141c813f8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbeca0 vtable_141cbeca0 [code]
 * interface:
 *   signature: void class_141cbeca0__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cbeca0::vf98 at 0x14089d7cf, through class_141cbeca0::vf99 (vf99_DumpTempAllocsToFile)
 */
struct class_141cbeca0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xf0_64, f0x100_64, f0x178_64, f0x180_32, f0x184_32, f0x188_32 */

struct s_140861760_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[63];
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861760_32) == 81, "");

struct s_140861760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861760_33) == 120, "");

struct s_140861760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861760_34) == 164, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140861760_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    union { uint32_t f0x548_32; float f0x548_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861760_35) == 1356, "");

struct s_140861760_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140861760_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861760_36) == 136, "");

struct s_140861760_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861760_37) == 36, "");

// 0x140861760 class_141cbeca0__vf99 (331 bytes)
// likely: that there is no result (heuristic)
void class_141cbeca0__vf99(struct class_141cbeca0 *this)
{
    struct s_140861760_32 *v1;
    struct s_140861760_34 *v2;
    float v3;
    struct s_140861760_35 *v4;
    struct class_141cbeca0 *v5;
    uint64_t v6, v8, v9;
    struct s_140861760_36 *v7;
    uint32_t v10;

    this->f0x184_32 = this->f0x184_32 & 0xfffffffa;
    if (this->f0x178_64 != 0) {
        v1 = (struct s_140861760_32 *)this->f0xf0_64;
        if ((v1->f0x10_8 & 1) == 0) {
            if ((v1->f0x50_8 & 1) != 0) {
                sub_1408968a0(this);
            }
        } else {
            if (1e-8f > as_f32((uint32_t)((uint128_t)this->f0x180_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                sub_14085b9f0(this);
            }
            v2 = (struct s_140861760_34 *)sub_140871c60(*(uint64_u *)(this->f0x178_64 + 112));
            if (v2 == NULL) {
                v3 = 0.0f;
            } else {
                v4 = (struct s_140861760_35 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                v3 = (v2->f0xa0_f32 + this->f0x180_f32) * v4->f0x548_f32;
            }
            this->f0x188_32 = as_u32(v3);
            v5 = (struct class_141cbeca0 *)sub_140877290(this);
            if (v5 == NULL) {
                v6 = sub_1406ce4c0();
                if (v6 == 0) {
                    v5 = this;
                } else {
                    v7 = (struct s_140861760_36 *)this->f0x50_64;
                    while (v7 != NULL) {
                        if ((uint64_t)v7 == v6) {
                            v5 = this;
                            goto L_b14;
                        }
                        v7 = (struct s_140861760_36 *)v7->f0x80_64;
                    }
                    v5 = NULL;
                }
            }
        L_b14:
            sub_140893760(v5, u"-> sound duration: %2.1f", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x188_32)) /* likely */;
            v8 = this->f0xf0_64 + 16;
            *(uint32_u *)v8 = *(uint32_u *)v8 & 0xfffffffe;
        }
    }
    v9 = this->f0x100_64 + 32;
    v10 = *(uint32_u *)v9;
    if (((uint8_t)v10 & 2) == 0 && (((uint8_t)v10 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v9 = v10 | 1;
    }
    return;
}
