/* sub_1417d4130 @ 0x1417d4130
 * 428 bytes, 15 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd44a
 * calls:
 *   0x1417d4170 TlsGetValue (import)
 *   0x1417d417e sub_14180d7e0
 *   0x1417d418b sub_1417dbf90
 *   0x1417d41a1 sub_1417c06e0
 *   0x1417d41ae sub_1417c0660
 *   0x1417d41c1 (indirect)
 *   0x1417d41de sub_1417c0690
 *   0x1417d4232 sub_1417c0910
 *   0x1417d4272 sub_1417c0910
 *   0x1417d428b TlsGetValue (import)
 *   0x1417d4299 sub_14180d7e0
 *   0x1417d42a6 sub_1417d9950
 *   0x1417d42bc sub_1417c07d0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417d4130(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_32, f0x9c0_64, f0xa40_32 */

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d4130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4130_32) == 12, "");

struct s_1417d4130_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4130_33) == 16, "");

struct s_1417d4130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4130_34) == 26, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1417d4130 sub_1417d4130 (428 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1417d4130(struct class_14207a490 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1417dbf90_0 *v1;
    struct s_1417d4130_33 *v2;
    uint32_t v3, v7, v9;
    uint64_t v4, v5, v6, v8;
    struct s_1417d9950_0 *v10;

    v1 = (struct s_1417dbf90_0 *)TlsGetValue(this->f0xa40_32, a2, a3, a4, 0xfffffffffffffffe, 5, (void *)this + 2496, 0) /* likely */;
    if (v1 == NULL) {
        v1 = (struct s_1417dbf90_0 *)sub_14180d7e0((void *)this + 2496, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v1, 5);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(this->f0x9c0_64 + 10), 0);
    if ((uint8_t)sub_1417c0660() != 0) {
        v2 = (struct s_1417d4130_33 *)this->vt->vf87(this) /* likely */;
        if (v2 != NULL) {
            if ((uint8_t)sub_1417c0690() == 0) {
                v3 = v2->f0x0_32;
                if (v3 != 0) {
                    v4 = 0;
                    v5 = 0;
                    v6 = v3;
                    do {
                        sub_1417c0910(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v5 + this->f0x90_64), (uint32_t)*(uint128_u *)(v2->f0x8_64 + v4), (uint32_t)(uint64_t)this) /* likely */;
                        v4 = v4 + 24;
                        v5 = v5 + 4;
                        v6 = v6 - 1;
                    } while (v6 != 0);
                }
            } else if (this->f0xa0_32 != 0) {
                v7 = 0;
                do {
                    v8 = *(uint32_u *)(this->f0x98_64 + ((uint64_t)v7 << 2));
                    sub_1417c0910(*(uint64_u *)&g_14255ab90, *(uint16_u *)(this->f0x90_64 + (v8 << 2)), (uint32_t)*(uint128_u *)(v2->f0x8_64 + v8 * 24), (uint32_t)(uint64_t)this) /* likely */;
                    v9 = v7 + 1;
                    v7 = v9;
                } while (v7 < this->f0xa0_32);
            }
        }
    }
    v10 = (struct s_1417d9950_0 *)TlsGetValue(this->f0xa40_32) /* likely */;
    if (v10 == NULL) {
        v10 = (struct s_1417d9950_0 *)sub_14180d7e0((void *)this + 2496, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v10, 5);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(this->f0x9c0_64 + 10), 0);
    return;
}
