/* class_141ea79d8::vf215 @ 0x140ec0c00
 * name: class_141ea79d8::vf215 (vtable); C name class_141ea79d8__vf215
 * 227 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec0c39 (indirect)
 *   0x140ec0cc8 sub_14098acf0
 * tail calls:
 *   sub_140ef78a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ea79d8 (slot 215, introduced)
 * vtable slots:
 *   slot 215 of 0x141ea79d8 vtable_141ea79d8 [code]
 * interface:
 *   signature: void class_141ea79d8__vf215(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea79d8::vf213 at 0x140ec269e, through class_141ea79d8::vf215
 */
struct class_141ea79d8; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x3ac_64, f0x3b4_32 */

struct s_140ec0c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0c00_32) == 528, "");

struct s_140ec0c00_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0c00_33) == 12, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec0c00 class_141ea79d8__vf215 (227 bytes)
// likely: that there is no result (heuristic)
void class_141ea79d8__vf215(struct class_141ea79d8 *this)
{
    uint64_t v1, v6, v7;
    struct s_140ec0c00_32 *v2;
    void *v3;
    struct s_140ec0c00_33 *v4;
    struct s_14098acf0_0 *v5;
    uint32_t v8;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x3ac_64;
    v2 = (struct s_140ec0c00_32 *)this->f0x288_64;
    local_30 = this->f0x3b4_32;
    v3 = (void *)(uint64_t)this->vt;
    local_38 = v1;
    v4 = (struct s_140ec0c00_33 *)((struct class_141ea79d8_vtbl *)v3)->vf214(this, local_18, &local_38) /* likely */;
    if (0.0001f > as_f32((uint32_t)((uint128_t)v4->f0x0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)v4->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)v4->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                sub_140ef78a0(this->f0x288_64); return;
            }
        }
    }
    v5 = (struct s_14098acf0_0 *)v2->f0x208_64;
    if (v5 == NULL) {
        sub_140ef78a0(this->f0x288_64); return;
    }
    local_38 = *(uint64_u *)&g_1423e7980;
    v6 = v4->f0x0_64;
    shadow_0 = 0;
    v7 = shadow_0;
    local_30 = *(uint32_u *)&g_1423e7988;
    v8 = v4->f0x8_32;
    local_28 = v6;
    local_20 = v8;
    sub_14098acf0(v5, &local_28, &local_38, v7, 1) /* likely */;
    sub_140ef78a0(this->f0x288_64); return;
}
