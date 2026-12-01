/* sub_140333cd0 @ 0x140333cd0
 * 447 bytes, 15 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140333d2d sub_140333cd0
 *   0x140333e16 (indirect)
 *   0x140333e2c sub_1403ae230
 *   0x140333e44 (indirect)
 *   0x140333e63 sub_1403aeb50
 *   0x140333e74 sub_1403b0170
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b0de8 g_1423b0de8 read 1
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_140333cd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140333cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_140333cd0_32 * */
    uint8_t _pad_0x88[264];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[80];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[212];
    uint64_t f0x2c0_64; /* struct s_1403b0170_0 * */
    uint8_t _pad_0x2c8[16];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[112];
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333cd0_0) == 852, "");

struct s_140333cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[120];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[80];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333cd0_32) == 492, "");

struct s_1403b0170_0; /* likely: accessed elsewhere (types.h) */

// 0x140333cd0 sub_140333cd0 (447 bytes)
// likely: that there is no result (heuristic)
void sub_140333cd0(struct s_140333cd0_0 *a1)
{
    struct s_140333cd0_32 *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint64_t local_3c;
    uint64_t local_34;
    uint64_t local_2c;
    uint64_t local_24;
    uint64_t local_1c;
    uint64_t local_14;

    if (*(uint64_u *)&g_1423b0d98 == 0) {
        return;
    }
    if (a1->f0x350_32 == 0) {
        return;
    }
    if ((a1->f0x190_32 & 0x10000000) == 0 && (*(uint8_t *)&g_1423b0de8 & 2) == 0) {
        return;
    }
    v1 = (struct s_140333cd0_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_140333cd0(v1) /* likely */;
        if (v1->f0x110_64 == 0 && (*(uint8_t *)&g_1423b0de8 & 2) == 0) {
            return;
        }
    }
    v2 = (struct s_140333cd0_32 *)a1->f0x80_64;
    if (v2 != NULL) {
        v3 = a1->f0x190_32;
        if ((v3 >> 28) & 1) {
            a1->f0x190_32 = (v2->f0x190_32 & 0xd2bf866c) | v3;
            a1->f0x1e8_32 = a1->f0x1e8_32 | v2->f0x1e8_32;
            a1->f0x194_32 = a1->f0x194_32 | (v2->f0x194_32 & 0x6e4);
        }
    }
    local_98 = (uint64_t)&g_141a681c8;
    local_90 = *(uint32_u *)&g_1422b5170;
    local_8c = 0;
    local_88 = *(uint32_u *)&g_1422b5178;
    local_84 = *(uint32_u *)&g_1424f20d8;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_5c = 0;
    local_68 = 1;
    local_64 = 1;
    local_60 = 1;
    local_54 = 0;
    local_4c = 0;
    local_44 = 0;
    local_3c = 0;
    local_34 = 1;
    local_2c = 0;
    local_24 = 0;
    local_1c = 0;
    local_14 = 0;
    VCALL(a1, 83)(a1, &local_98, 0) /* likely */;
    sub_1403ae230(a1->f0x2c0_64, a1, 0, 0) /* likely */;
    v4 = a1->f0x2d8_64;
    if (v4 != 0) {
        ((fn_t)v4)(a1->f0x2c0_64) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8e1c == 0) {
        sub_1403aeb50(a1->f0x2c0_64, 0, 0, 0, 0) /* likely */;
        sub_1403b0170(a1->f0x2c0_64, 0, 0);
    }
    return;
}
