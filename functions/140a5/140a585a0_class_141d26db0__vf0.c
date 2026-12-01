/* class_141d26db0::vf0 @ 0x140a585a0
 * name: class_141d26db0::vf0 (vtable); C name class_141d26db0__vf0
 * 221 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a58643 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d26db0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d26db0 vtable_141d26db0 [code]
 * interface:
 *   signature: i32@rax class_141d26db0__vf0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a585a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a585a0_2) == 24, "");

struct class_141d26db0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64 */

// 0x140a585a0 class_141d26db0__vf0 (221 bytes)
// likely: the result (heuristic)
int32_t class_141d26db0__vf0(struct class_141d26db0 *this, uint64_t a2, struct s_140a585a0_2 *a3)
{
    int32_t v1, v10;
    uint32_t v2, v7;
    void *v3, *v4, *v5;
    uint64_t v6, v8, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = 0;
    v2 = 0;
    for (;;) {
        if (v1 < 0 || v1 >= (int32_t)this->f0x10_32) break;
        v3 = (void *)this->f0x8_64;
        shadow_0 = 0;
        v4 = (void *)(((int64_t)*(int32_u *)(v3 + ((int64_t)v1 << 2)) << 7) + this->f0x18_64);
        v5 = v4 + 32;
        if (*(int32_u *)v5 < 1) goto continue_b8;
        v6 = 0;
        v7 = 0;
        do {
            v8 = a3->f0x10_64;
            v9 = *(uint64_u *)(v4 + 8) + v6;
            if ((*(uint32_u *)(v9 + 4) & *(uint32_u *)(((v8 == 0 ? (uint64_t)a3 : 0) | v8) + ((int64_t)*(int32_u *)v9 << 2))) != 0) {
                VCALL(v4, 0)(v4, a2, v7, &shadow_0) /* likely */;
                v2 = 1;
            }
            v10 = v7 + 1;
            v6 = v6 + 8;
            v7 = v10;
        } while ((int32_t)v7 < *(int32_u *)v5);
    continue_b8:
        v1 = v1 + 1;
    }
    return v2;
}
