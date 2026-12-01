/* sub_1410a0310 @ 0x1410a0310
 * 344 bytes, 29 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a0333 sub_14109f660
 *   0x1410a0343 sub_14109f830
 *   0x1410a0352 (indirect)
 *   0x1410a035d sub_141093f80
 *   0x1410a03ad sub_14109f460
 *   0x1410a040e sub_141091990
 *   0x1410a0423 sub_14109fbf0
 *   0x1410a0432 sub_1410a0470
 *   0x1410a0449 sub_141093f80
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f237e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1410a0310(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x98_64, f0xc8_32, f0xd0_8 */

struct s_1410a0310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410a0310_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0310_32) == 40, "");

struct s_1410a0310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410a0310_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0310_33) == 136, "");

struct s_1410a0310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0310_34) == 36, "");

struct class_141f22c48; /* likely: a class, its layout is in types.h */

struct s_14109fbf0_1; /* likely: accessed elsewhere (types.h) */

struct s_1410a0310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0310_35) == 40, "");

// 0x1410a0310 sub_1410a0310 (344 bytes)
// likely: the result (heuristic)
void *sub_1410a0310(struct class_141f237e0 *this, uint32_t a2, void *a3)
{
    void *v1;
    struct s_1410a0310_32 *v2, *v4, *v6;
    uint8_t v3;
    struct s_1410a0310_35 *v5;
    uint64_t v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 160;
    sub_14109f660(v1);
    if ((uint8_t)sub_14109f830(v1, a3 + 8) != 0) {
        sub_141093f80(this);
        if (this->f0xd0_8 != 0) {
            v2 = (struct s_1410a0310_32 *)this->f0x80_64;
            if ((v2 == NULL || v2->f0x20_64 == 0) && this->f0xc8_32 == 0) {
                v3 = 1;
            } else {
                v3 = 0;
            }
        } else {
            v3 = 1;
        }
        if (a2 == 3) {
            if (v3 != 0) goto L_b20;
            sub_14109e180(v1);
            if (this->f0xd0_8 != 0) {
                v4 = (struct s_1410a0310_32 *)this->f0x80_64;
                if ((v4 == NULL || v4->f0x20_64 == 0) && this->f0xc8_32 == 0) {
                    v3 = 1;
                } else {
                    v3 = 0;
                }
            } else {
                v3 = 1;
            }
        }
        if (v3 == 0) {
            v5 = (struct s_1410a0310_35 *)sub_1410a0470(this, shadow_0);
            if (v5 != NULL && v5->f0x20_64 == 0) {
                sub_141093f80(this);
                v5 = NULL;
            }
            return (void *)v5;
        }
    L_b20:
        v6 = (struct s_1410a0310_32 *)this->f0x80_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(*(uint64_u *)(v6->f0x20_64 + 128) + 32);
        }
        v5 = (struct s_1410a0310_35 *)sub_14109fbf0(this, sub_141091990(this->f0x98_64, v7, 0), v6, 0, 0);
    } else {
        v5 = (struct s_1410a0310_35 *)this->vt->vf33(this) /* likely */;
    }
    return (void *)v5;
}
