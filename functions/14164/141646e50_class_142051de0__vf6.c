/* class_142051de0::vf6 @ 0x141646e50
 * name: class_142051de0::vf6 (vtable); C name class_142051de0__vf6
 * 319 bytes, 17 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141646e74 (indirect)
 *   0x141646ecc sub_14160dfd0
 *   0x141646eea sub_14160dfd0
 *   0x141646ef7 sub_14163d9e0
 *   0x141646f20 sub_141577d60
 *   0x141646f6a sub_141543270
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051b00 g_142051b00 stored
 * class: class_142051de0 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x142051de0 vtable_142051de0 [code]
 * interface:
 *   signature: i64@rax class_142051de0__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x90_64 */

struct s_141646e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646e50_32) == 64, "");

struct class_142051b00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64 */

struct s_141646e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646e50_33) == 160, "");

struct s_141646e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646e50_34) == 36, "");

// 0x141646e50 class_142051de0__vf6 (319 bytes)
// likely: the result (heuristic)
void *class_142051de0__vf6(struct class_142051de0 *this, void *a2, uint64_t a3)
{
    void *v1;
    struct class_142051b00 *v2, *v6;
    uint32_t v3, v10;
    uint64_t v4, v5, v9;
    struct s_141646e50_34 *v7;
    bool v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x28_64 + 56);
    v2 = (struct class_142051b00 *)VCALL(v1, 10)(v1, 64, 0) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_64 = *(uint64_u *)(this->f0x28_64 + 24);
        v2->vt = (void *)&g_142051b00;
        v2->f0x20_32 = 1;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
    }
    *(ptr_u *)a2 = v2;
    shadow_0 = *(uint64_u *)(*(uint64_u *)(this->f0x90_64 + 152) + (a3 << 3));
    v3 = (uint32_t)sub_14160dfd0(&shadow_0);
    if (v3 == 0) {
        return a2;
    }
    v4 = v3;
    do {
        v5 = sub_14160dfd0(&shadow_0);
        v6 = *(ptr_u *)a2;
        v7 = (struct s_141646e50_34 *)sub_14163d9e0(this, (uint32_t)v5);
        v8 = v7 == NULL;
        if (!v8) {
            v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
        }
        sub_141577d60((void *)v6 + 40, (void *)v6 + 40, v6->f0x30_64 + 1);
        v9 = v6->f0x28_64 + ((v6->f0x30_64 - 1) << 3);
        if (v9 != 0) {
            *(ptr_u *)v9 = v7;
            if (v8) goto continue_b14;
            v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
        }
        if (v8 || ((uint8_t)(uint64_t)v7 & 1) != 0) goto continue_b14;
        v10 = v7->f0x20_32;
        if ((v10 & 0x3fffff) != 0) {
            v7->f0x20_32 = v10 - 1;
            sub_141543270(v7);
        }
    continue_b14:
        v4 = v4 - 1;
    } while (v4 != 0);
    return a2;
}
