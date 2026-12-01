/* class_14207d4d0::vf77 @ 0x14185c080
 * name: class_14207d4d0::vf77 (vtable); C name class_14207d4d0__vf77
 * 337 bytes, 13 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffab4, unwind sub_1419ffac0
 * calls:
 *   0x14185c0be sub_141773420
 *   0x14185c0d0 sub_1418049f0
 *   0x14185c121 sub_141857d00
 *   0x14185c16c sub_14181c300
 *   0x14185c17e (indirect)
 *   0x14185c1a0 sub_141804ad0
 *   0x14185c1a9 sub_1417734d0
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 77, introduced)
 * vtable slots:
 *   slot 77 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i8@rax class_14207d4d0__vf77(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14185c080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
    uint64_t f0x558_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c080_32) == 1376, "");

struct s_14185c080_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14185c080_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c080_33) == 80, "");

struct s_14185c080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185c080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c080_34) == 16, "");

struct s_14185c080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185c080_35) == 137, "");

// 0x14185c080 class_14207d4d0__vf77 (337 bytes)
// likely: the result (heuristic)
int8_t class_14207d4d0__vf77(struct class_14207d4d0 *this, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v7;
    struct s_14185c080_32 *v3;
    uint32_t v4, v6, v9;
    uint8_t v5, v10;
    struct s_14185c080_33 *v8;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = a5;
    local_48 = 0xfffffffffffffffe;
    v2 = (void *)this + 664;
    sub_141773420(v2);
    local_38 = (uint64_t)this;
    v3 = (struct s_14185c080_32 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
    local_40 = (uint64_t)v3;
    if (v3->f0x554_32 != 0) {
        v3->f0x554_32 = 0;
    }
    v4 = a3 & 1;
    v5 = (uint8_t)a3 & 2;
    sub_141857d00((void *)this + 608, (void *)v3 + 1536, (void *)v3 + 1360, a2, v5 == 0 ? v4 : v4 | 2, a4) /* likely */;
    v6 = v3->f0x554_32;
    v7 = (void *)v3->f0x558_64;
    if (v6 == 0) {
        v8 = (struct s_14185c080_33 *)(((uint64_t)a3 & 0xffffffffffffff00) | v5);
    } else {
        v9 = v6;
        for (;;) {
            v8 = *(ptr_u *)(*(uint64_u *)v7 + 8);
            if ((*(uint8_t *)(v8->f0x48_64 + 136) & 1) == 0) {
                if (v1 != 0) {
                    if ((uint32_t)sub_14181c300(this, v1, (void *)v8 + 392) /* likely */ == 0) goto L_b8;
                }
                if ((uint8_t)VCALL(v8, 38)(v8, a2) /* likely */ != 0) {
                    v10 = 1;
                    goto L_b12;
                }
            }
        L_b8:
            if (v9 == 1) break;
            v9 = v9 - 1;
            v7 = v7 + 8;
        }
    }
    v10 = 0;
L_b12:
    sub_141804ad0(this->f0x280_64, v3);
    sub_1417734d0(v2);
    return v10;
}
