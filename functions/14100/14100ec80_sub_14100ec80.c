/* sub_14100ec80 @ 0x14100ec80
 * 540 bytes, 27 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100ecb1 sub_141004410
 *   0x14100ecd5 sub_14100e8e0
 *   0x14100ed0c __chkstk
 *   0x14100ed25 memset (import)
 *   0x14100ed34 sub_141004300
 *   0x14100ed78 sub_14100e8e0
 *   0x14100ee08 sub_1410245f0
 *   0x14100ee31 (indirect)
 *   0x14100ee5a (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a1c0 g_141f1a1c0 arg|stored
 *   0x141f1a1d8 g_141f1a1d8 addr|arg|stored
 * class: class_141f1bd18 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14100ec80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_64, f0x1e0_64, f0x1e8_32, f0x1ec_32 */

struct s_141004300_0; /* likely: accessed elsewhere (types.h) */

struct s_1410245f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14100ec80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ec80_32) == 24, "");

// 0x14100ec80 sub_14100ec80 (540 bytes)
// likely: the result (heuristic)
int32_t sub_14100ec80(struct class_141f1bd18 *this)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_141004300_0 *v1;
    uint32_t v2, v4, v5, v9, v11, v12, v14, v17;
    bool v3;
    uint64_t v6, v7, v8, v10;
    struct s_1410245f0_0 *v13;
    void *v15;
    struct s_14100ec80_32 *v16;
    uint8_t local_48[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    v1 = (struct s_141004300_0 *)this->f0x1b8_64;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v2 = (uint32_t)sub_141004410(v1);
    v3 = v2 == 0;
    if (v3) {
        v4 = 1;
    } else {
        v5 = this->f0x1ec_32;
        if (v2 > v5) {
            if ((uint8_t)sub_14100e8e0((void *)this + 480, v2 - v5) == 0) {
                return 2;
            }
        }
        v6 = (uint64_t)v2 << 4;
        v7 = v6 + 15;
        if (v7 <= v6) {
            v7 = 0xffffffffffffff0;
        }
        __chkstk();
        v8 = (uint64_t)local_48 - (v7 & 0xfffffffffffffff0) + 32;
        memset(v8, 0, v2 << 4) /* likely */;
        sub_141004300(this->f0x1b8_64, v8);
        if (v3) {
            v9 = 1;
            return v9;
        }
        v10 = v2;
        v9 = 1;
        do {
            if (*(uint64_u *)v8 == 0) goto continue_b23;
            v11 = this->f0x1e8_32;
            v12 = this->f0x1ec_32;
            if (v11 >= v12) {
                if ((uint8_t)sub_14100e8e0((void *)this + 480, v12 == 0 ? 1 : (v12 >> 1) + v12) == 0) {
                    v13 = NULL;
                    goto L_b16;
                }
            }
            if (v11 >= this->f0x1ec_32) {
                v13 = NULL;
            } else {
                v14 = this->f0x1e8_32;
                this->f0x1e8_32 = v14 + 1;
                v13 = (struct s_1410245f0_0 *)((uint64_t)v14 * 152 + this->f0x1e0_64);
                if (v13 != NULL) {
                    *(uint64_u *)((void *)v13 + 16) = 0;
                    *(uint32_u *)((void *)v13 + 24) = 0;
                    *(uint32_u *)((void *)v13 + 32) = 0;
                    *(uint8_t *)((void *)v13 + 40) = 255;
                    *(uint8_t *)((void *)v13 + 48) = 255;
                    *(uint64_u *)((void *)v13 + 56) = 0;
                    *(uint64_u *)((void *)v13 + 64) = 0;
                    *(uint64_u *)((void *)v13 + 72) = 0;
                    *(ptr_u *)v13 = (void *)&g_141f1a1c0;
                    *(ptr_u *)((void *)v13 + 8) = (void *)&g_141f1a1d8;
                    *(uint64_u *)((void *)v13 + 80) = 0;
                    *(uint64_u *)((void *)v13 + 88) = 0;
                    *(uint64_u *)((void *)v13 + 96) = 0;
                    *(uint64_u *)((void *)v13 + 104) = 0;
                    *(uint64_u *)((void *)v13 + 112) = 0;
                    *(uint64_u *)((void *)v13 + 120) = 0;
                    *(uint64_u *)((void *)v13 + 128) = 0;
                    *(uint64_u *)((void *)v13 + 136) = 0;
                    *(uint64_u *)((void *)v13 + 144) = 0;
                }
            }
        L_b16:
            if (sub_1410245f0(v13, *(uint64_u *)v8, this) == 0) {
                v15 = (void *)((uint64_t)this->f0x1e8_32 * 152 + (this->f0x1e0_64 - 152));
                VCALL(v15, 0)(v15, 0) /* likely */;
                this->f0x1e8_32 = this->f0x1e8_32 - 1;
                v9 = 2;
            }
            v16 = *(ptr_u *)v8;
            if (v16 != NULL) {
                v17 = v16->f0x14_32;
                v16->f0x14_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v16, 3)(v16) /* likely */;
                }
                *(uint64_u *)v8 = 0;
            }
        continue_b23:
            v8 = v8 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        v4 = v9;
    }
    return v4;
}
