/* sub_14162dbc0 @ 0x14162dbc0
 * 653 bytes, 24 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162dbed sub_1416349c0
 *   0x14162dbfd sub_14154f150
 *   0x14162dc84 sub_14162dac0
 *   0x14162dcaa sub_141576ad0
 *   0x14162dcd1 (indirect)
 *   0x14162dcd7 sub_14154f150
 *   0x14162dce5 sub_141650390
 *   0x14162dced sub_14154f150
 *   0x14162dcfb sub_141650390
 *   0x14162dd03 sub_14154f150
 *   0x14162dd3d class_14202a3d8::vf10
 *   0x14162dd6f sub_141634d00
 *   0x14162dda5 sub_141576ad0
 *   0x14162ddd9 sub_14162dac0
 *   0x14162dde3 sub_141650390
 *   0x14162ddfb sub_14164e380
 *   0x14162de22 (indirect)
 *   0x14162de28 sub_14154f150
 *   0x14162de39 sub_141650390
 *   0x14162de41 sub_14154f150
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14162dbc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14154f150_0; /* likely: accessed elsewhere (types.h) */

struct s_14162dbc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162dbc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162dbc0_32) == 48, "");

struct s_14162dbc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416349c0_0 * */
    uint64_t f0x30_64; /* struct s_1416349c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162dbc0_33) == 56, "");

struct s_1416349c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416349c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14162dbc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14162dbc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162dbc0_34) == 208, "");

struct s_14162dbc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[23];
    uint64_t f0x88_64; /* struct s_14162dbc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162dbc0_35) == 144, "");

struct s_14162dbc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162dbc0_36) == 36, "");

struct s_14162dbc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141634d00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162dbc0_37) == 48, "");

struct s_141634d00_1; /* likely: accessed elsewhere (types.h) */

// 0x14162dbc0 sub_14162dbc0 (653 bytes)
// likely: the result (heuristic)
int8_t sub_14162dbc0(struct class_142051ec8 *this, void *a2, struct s_14154f150_0 *a3, uint8_t a4, uint8_t a5)
{
    struct s_14162dbc0_33 *v1;
    struct s_14162dbc0_34 *v2;
    struct s_14162dbc0_35 *v3;
    struct s_14162dbc0_37 *v4;
    struct s_14162dbc0_32 *v5;
    uint8_t v6;
    uint32_t v7;
    struct s_14162dbc0_36 *v8;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x20_64 + 40);
    v2 = (struct s_14162dbc0_34 *)sub_1416349c0(v1->f0x28_64, a3, v1->f0x30_64);
    if (v2 == NULL) {
        sub_14154f150(a3);
        return 0;
    }
    v3 = (struct s_14162dbc0_35 *)v2->f0xc8_64;
    if (v3 == NULL) {
        sub_14154f150(a3);
        return 0;
    }
    if (v3->f0x88_64 == 0) {
        if (((v3->f0x70_8 >> 4) & 1) != 0) {
            v4 = (struct s_14162dbc0_37 *)class_14202a3d8__vf10((struct class_14202a3d8 *)v3) /* likely */;
            v5 = (struct s_14162dbc0_32 *)this->f0x20_64;
            *(uint64_u *)shadow_0 = 0;
            if (sub_141634d00(*(uint64_u *)(v5->f0x28_64 + 40), v4->f0x28_64, a3, shadow_0, v4) != 0) {
                v6 = a5;
                local_40 = 0;
                local_38 = (uint64_t)v2;
                local_48 = v6 != 0 ? (uint32_t)1097 : 73;
                sub_141576ad0(a2 + 56, &local_48);
                v7 = v4->f0x20_32 + 1;
                local_68 = 12;
                local_60 = 0;
                v4->f0x20_32 = v7 & 0x8fbfffff;
                local_58 = (uint64_t)v4;
                sub_14162dac0(this, a2, &local_68, 0);
                sub_141650390(&local_68);
                sub_14164e380(this, 182, *(uint32_u *)shadow_0 + 1);
                sub_14154f150(a3);
                return 1;
            }
        }
    } else {
        v8 = (struct s_14162dbc0_36 *)v3->f0x88_64;
        local_60 = 0;
        local_68 = 13;
        local_58 = (uint64_t)v8;
        if (v8 != NULL) {
            v8->f0x20_32 = (v8->f0x20_32 + 1) & 0x8fbfffff;
        }
        if ((uint8_t)sub_14162dac0(this, a2, &local_68, a4) != 0) {
            local_68 = a5 != 0 ? (uint32_t)1037 : 13;
            sub_141576ad0(a2 + 56, &local_68);
            sub_141650390(&local_68);
            sub_14154f150(a3);
            return 1;
        }
        sub_141650390(&local_68);
    }
    sub_14154f150(a3);
    return 0;
}
