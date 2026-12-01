/* class_141e2b528::vf87 @ 0x140d703a0
 * name: class_141e2b528::vf87 (vtable); C name class_141e2b528__vf87
 * 257 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7044f EOS_Auth_CopyUserAuthToken (import)
 *   0x140d70492 EOS_Auth_Token_Release (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * class: class_141e2b528 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: i64@rax class_141e2b528__vf87(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2b528; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140d703a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d703a0_32) == 104, "");

struct s_140d703a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d703a0_33) == 48, "");

// 0x140d703a0 class_141e2b528__vf87 (257 bytes)
// likely: the result (heuristic)
uint64_t class_141e2b528__vf87(struct class_141e2b528 *this, uint8_t a2)
{
    struct s_140d703a0_32 *v1;
    int32_t v2, v6;
    uint64_t v3, v9, v13;
    uint32_t v4, v8;
    void *v5, *v7;
    struct s_140d703a0_33 *v10;
    double v11, v12, v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_140d703a0_32 *)this->f0xc8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14250f3c8;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint64_u *)&g_14250f3c0;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v3) + ((((int64_t)v2 - 1) & (uint64_t)a2) << 2));
    if (v4 == -1) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14250f380;
    v6 = v4;
    for (;;) {
        v7 = v5 + (int64_t)v6 * 24;
        if (*(uint32_u *)v7 == a2) break;
        v8 = *(uint32_u *)(v7 + 16);
        if (v8 == -1) {
            return 0;
        }
        v6 = v8;
    }
    v9 = v7 == NULL ? 0 : (uint64_t)v7 + 8;
    if (v9 == 0) {
        return 0;
    }
    shadow_2 = 0;
    shadow_0 = 1;
    if ((uint32_t)EOS_Auth_CopyUserAuthToken(v1->f0x60_64, &shadow_0, *(uint64_u *)v9, &shadow_2) /* likely */ != 0) {
        return 0;
    }
    v10 = (struct s_140d703a0_33 *)shadow_2;
    v11 = v10->f0x28_f64;
    if (!(v11 >= 9.223372036854776e18)) {
        v12 = v11;
        v13 = 0;
    } else {
        v14 = v11 - 9.223372036854776e18;
        if (v14 >= 9.223372036854776e18) {
            v12 = v14;
            v13 = 0;
        } else {
            v12 = v14;
            v13 = 0x8000000000000000;
        }
    }
    EOS_Auth_Token_Release(v10, 9.223372036854776e18) /* likely */;
    return f64_to_i64_trunc(v12) + v13;
}
