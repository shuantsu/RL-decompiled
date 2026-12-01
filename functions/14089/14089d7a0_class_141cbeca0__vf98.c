/* class_141cbeca0::vf98 @ 0x14089d7a0
 * name: class_141cbeca0::vf98 (vtable); C name class_141cbeca0__vf98
 * 351 bytes, 20 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089d7cf (indirect)
 *   0x14089d7e0 sub_1408968a0
 *   0x14089d80e sub_140871c60
 *   0x14089d857 sub_14094d1d0
 *   0x14089d87f sub_14085b9f0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbeca0 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbeca0 vtable_141cbeca0 [code]
 * interface:
 *   signature: i8@rax class_141cbeca0__vf98(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbeca0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x100_64, f0x108_32, f0x178_64, f0x180_32, f0x184_32, f0x188_32, f0x19c_32 */

struct s_14089d7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d7a0_32) == 120, "");

struct s_14089d7a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d7a0_33) == 164, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14089d7a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    union { uint32_t f0x548_32; float f0x548_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d7a0_34) == 1356, "");

struct s_14089d7a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d7a0_35) == 252, "");

// 0x14089d7a0 class_141cbeca0__vf98 (351 bytes)
// likely: the result (heuristic)
int8_t class_141cbeca0__vf98(struct class_141cbeca0 *this, float a2)
{
    void *v1;
    struct s_14089d7a0_33 *v2;
    uint8_t v3;
    struct s_14089d7a0_34 *v4;
    float v5, v6;
    uint64_t v7;
    uint32_t v8;

    v1 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v1 + 16) & 1) == 0) {
        if ((*(uint8_t *)(v1 + 80) & 1) == 0) {
            this->f0x188_f32 = this->f0x188_f32 - a2;
            v2 = (struct s_14089d7a0_33 *)sub_140871c60(*(uint64_u *)(this->f0x178_64 + 112));
            if (v2 != NULL) {
                v3 = this->f0x184_32;
                if ((v3 & 4) == 0) {
                    if (!(1e-8f > as_f32((uint32_t)((uint128_t)this->f0x180_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) && (v3 & 1) == 0) {
                        v4 = (struct s_14089d7a0_34 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                        if (v4->f0x548_f32 * v2->f0xa0_f32 >= this->f0x188_f32) {
                            this->f0x184_32 = this->f0x184_32 | 1;
                            sub_14085b9f0(this);
                        }
                    }
                }
            }
            v5 = this->f0x19c_f32;
            if (!(v5 >= 0.0f)) {
                return 0.0f >= this->f0x188_f32;
            }
            v6 = this->f0x188_f32;
            if (!(v5 >= v6)) {
                return 0.0f >= this->f0x188_f32;
            }
            if (!(v6 + a2 > v5) || (int32_t)this->f0x108_32 < 4) {
                return 0.0f >= this->f0x188_f32;
            }
            v7 = this->f0x100_64 + 248;
            v8 = *(uint32_u *)v7;
            if (((uint8_t)v8 & 2) == 0 && (((uint8_t)v8 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                *(uint32_u *)v7 = v8 | 1;
            }
        } else {
            sub_1408968a0(this);
        }
    } else {
        this->vt->vf99_DumpTempAllocsToFile(this) /* likely */;
    }
    return 0.0f >= this->f0x188_f32;
}
