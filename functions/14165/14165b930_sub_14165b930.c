/* sub_14165b930 @ 0x14165b930
 * 387 bytes, 32 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165b978 sub_1416472d0
 *   0x14165b988 sub_141642d00
 *   0x14165ba08 sub_1416472d0
 *   0x14165ba1b sub_141642d00
 *   0x14165ba28 sub_141658ab0
 *   0x14165ba3b sub_14164fa50
 *   0x14165ba67 sub_1416593b0
 *   0x14165ba94 sub_141667370
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14165b930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x50_64, f0x58_64, f0x68_64, f0x110_64 */

struct s_141642d00_2; /* likely: accessed elsewhere (types.h) */

struct s_14165b930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14165b930_32 * */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b930_32) == 40, "");

struct s_14165b930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165b930_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b930_33) == 48, "");

struct s_14165b930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165b930_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b930_34) == 48, "");

struct s_14165b930_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b930_35) == 177, "");

// 0x14165b930 sub_14165b930 (387 bytes)
// likely: that there is no result (heuristic)
void sub_14165b930(struct class_142051ec8 *this, uint64_t a2, struct s_141642d00_2 *a3)
{
    struct s_14165b930_32 *v1, *v2, *v3, *v7;
    uint64_t v4, v5, v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_14165b930_32 *)this->f0x110_64;
    if (v1 != NULL) {
        while (a2 < v1->f0x20_64) {
            v1 = (struct s_14165b930_32 *)v1->f0x0_64;
            if (v1 == NULL) break;
        }
    }
    this->f0x68_64 = (uint64_t)v1;
    if ((v1->f0x10_8 & 1) == 0) {
        sub_141642d00(this, v1, a3);
        a2 = shadow_1;
    } else if ((void *)v1 != a3) {
        if (*(uint8_t *)sub_1416472d0(this, shadow_0, v1, a3) == 0) {
            return;
        }
        a2 = shadow_1;
    }
    if (a2 >= this->f0x58_64) {
        return;
    }
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 176) != 0) break;
        v2 = (struct s_14165b930_32 *)this->f0x110_64;
        v3 = (struct s_14165b930_32 *)this->f0x68_64;
        if (v2 != NULL) {
            for (;;) {
                if (a2 >= v2->f0x20_64) break;
                v2 = (struct s_14165b930_32 *)v2->f0x0_64;
                if (v2 == NULL) goto L_b25;
            }
            if (v2 != NULL && v2->f0x20_64 == a2) {
                this->f0x68_64 = (uint64_t)v2;
                if ((v2->f0x10_8 & 1) == 0) {
                    sub_141642d00(this, v2, v3);
                } else if (v2 != v3) {
                    if (*(uint8_t *)sub_1416472d0(this, shadow_0, v2, v3) == 0) break;
                }
            }
        }
    L_b25:
        sub_141658ab0(this, &shadow_1);
        v4 = shadow_1;
        if (v4 >= this->f0x58_64) break;
        sub_14164fa50(this, v4);
        v5 = shadow_1;
        v6 = *(uint8_t *)(v5 + this->f0x50_64);
        v7 = (struct s_14165b930_32 *)this->f0x68_64;
        shadow_1 = v5 + 1;
        if ((uint8_t)sub_1416593b0(this, v6, &shadow_1, v7->f0x18_64) /* likely */ != 0) goto continue_b29;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 176) != 0) break;
        sub_141667370(*(uint64_u *)(this->f0x68_64 + 24), v6, &shadow_1) /* likely */;
    continue_b29:
        a2 = shadow_1;
    } while (a2 < this->f0x58_64);
    return;
}
