/* sub_141471ce0 @ 0x141471ce0
 * 295 bytes, 19 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141471df3 sub_141471500
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141471ce0(i64 a0@rcx, i32 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb8_64, f0xd0_64 */

struct s_141471ce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141471ce0_32) == 18, "");

// 0x141471ce0 sub_141471ce0 (295 bytes)
// likely: that there is no result (heuristic)
void sub_141471ce0(struct class_142016120 *this, uint32_t a2, uint16_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t v1, v4, v5, v9, v10;
    void *v2, *v3;
    int64_t v6, v8;
    struct s_141471ce0_32 *v7;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2;
    if (v1 >= this->f0xb8_64) {
        return;
    }
    v2 = (void *)this->f0xd0_64;
    shadow_0 = rbx;
    shadow_1 = a3;
    *(uint16_u *)(*(uint64_u *)(v2 + (v1 >> 6 << 3)) + ((uint64_t)(a2 & 0x3f) << 3)) = a3;
    v3 = (void *)this->f0xa8_64;
    if (v3 != NULL) {
        v4 = 2;
        v5 = 5381;
        do {
            v5 = *(uint8_t *)(local_28 + v4 + 55) + v5 * 0x1003f;
            v4 = v4 - 1;
        } while (v4 != 0);
        v6 = *(uint64_u *)(v3 + 8) & v5;
        v7 = v3 + ((v6 + ((v6 + 1) << 1)) << 3);
        if (v7->f0x0_64 != -2 && v7->f0x8_64 == (uint64_t)v6) {
            v8 = v6;
            for (;;) {
                if (v7->f0x8_64 == (uint64_t)v6 && v7->f0x10_16 == a3) {
                    if (v8 < 0 || (uint64_t)v3 + ((v8 + ((v8 + 2) << 1)) << 3) == 0) break;
                    return;
                }
                v8 = v7->f0x0_64;
                if (v8 == -1) break;
                v7 = v3 + ((v8 + ((v8 + 1) << 1)) << 3);
            }
        }
    }
    shadow_1 = a3;
    v9 = 2;
    v10 = 5381;
    do {
        v10 = v10 * 0x1003f + *(uint8_t *)(local_28 + v9 + 55);
        v9 = v9 - 1;
    } while (v9 != 0);
    sub_141471500((void *)this + 168, (void *)this + 168, &shadow_1, v10);
    return;
}
