/* class_1420296e8::vf41 @ 0x141573c90
 * name: class_1420296e8::vf41 (vtable); C name class_1420296e8__vf41
 * 180 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141573ccf sub_14157cd30
 *   0x141573d20 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 41, introduced)
 * vtable slots:
 *   slot 41 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf41(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141573c90_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141573c90_2) == 24, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0x90_64 */

struct s_141573c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141573c90_32) == 320, "");

// 0x141573c90 class_1420296e8__vf41 (180 bytes)
// likely: the result (heuristic)
void *class_1420296e8__vf41(struct class_1420296e8 *this, void *a2, struct s_141573c90_2 *a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_141573c90_32 *v3;
    uint64_t v4, v5, v6, v8;
    void *v7;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = 0;
    v2 = a3->f0x0_32 & 0x1f;
    if (v2 == 0 || (v2 - 12 <= 3 && a3->f0x10_64 == 0)) {
        v3 = (struct s_141573c90_32 *)(uint64_t)this->vt;
        v4 = this->f0x90_32;
    } else {
        v5 = sub_14157cd30(__noarg, a3);
        if (v5 == 0) {
            *(uint8_t *)a2 = v1;
            return a2;
        }
        v6 = this->f0x90_64;
        if (v6 == 0) {
            *(uint8_t *)a2 = v1;
            return a2;
        }
        v7 = (void *)this->f0x88_64;
        v8 = 0;
        while (*(uint64_u *)v7 != v5) {
            v8 = v8 + 1;
            if (v8 >= v6) {
                *(uint8_t *)a2 = v1;
                return a2;
            }
            v7 = v7 + 8;
        }
        v3 = (struct s_141573c90_32 *)(uint64_t)this->vt;
        v4 = (uint32_t)v8;
    }
    v1 = *(uint8_t *)((fn_t)v3->f0x138_64)(this, shadow_1, v4) /* likely */;
    *(uint8_t *)a2 = v1;
    return a2;
}
