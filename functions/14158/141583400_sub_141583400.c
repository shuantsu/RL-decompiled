/* sub_141583400 @ 0x141583400
 * 485 bytes, 24 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141583466 sub_14158f500
 *   0x141583494 sub_141624410
 *   0x1415834b5 sub_141650600
 *   0x1415834bc sub_141650390
 *   0x1415834ee sub_141624410
 *   0x14158350f sub_141650600
 *   0x141583516 sub_141650390
 *   0x141583544 sub_141624410
 *   0x141583565 sub_141650600
 *   0x14158356c sub_141650390
 *   0x141583587 sub_1416253e0
 *   0x1415835be (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202e648 g_14202e648 arg
 *   0x14203c428 g_14203c428 arg
 *   0x1425318a0 g_1425318a0 read 8
 *   0x1425318a8 g_1425318a8 read 4
 * interface:
 *   signature: void sub_141583400(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141583400_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141583400_2) == 24, "");

struct s_141583400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141583400_1) == 177, "");

// 0x141583400 sub_141583400 (485 bytes)
// likely: that there is no result (heuristic)
void sub_141583400(uint64_t a1, struct s_141583400_1 *a2, struct s_141583400_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5, v8, v9, v14;
    void *v2;
    uint32_t v3, v6, v7, v10, v11, v12, v13;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    v3 = a5;
    local_78 = 0;
    local_70 = 0;
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)local_88 = 0;
    sub_14158f500(local_68, a2, a4, v3, v2, local_98, /*out rax*/ &v4);
    if (a2->f0xb0_8 != 0 || v3 < 3) {
        v5 = 0;
    } else {
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0;
        sub_141624410(a2, &g_14203c428, local_98, v2 + 64);
        v6 = *(uint32_u *)local_98;
        v5 = *(uint64_u *)local_88;
        v7 = v6 & 0x1f;
        if ((uint8_t)v7 < 10) {
            v4 = v7;
        } else if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(local_98, /*out rax*/ &v4);
        } else {
            sub_141650600(local_98, /*out rax*/ &v4);
        }
    }
    if (a2->f0xb0_8 != 0) {
        v8 = 0;
        v9 = 0;
    } else {
        if (v3 < 4) {
            v9 = 0;
        } else {
            *(uint32_u *)local_98 = 0;
            *(uint64_u *)&local_98[8] = 0;
            sub_141624410(a2, &g_14202e648, local_98, v2 + 96);
            v10 = *(uint32_u *)local_98;
            v9 = *(uint64_u *)local_88;
            v11 = v10 & 0x1f;
            if ((uint8_t)v11 < 10) {
                v4 = v11;
            } else if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141650390(local_98, /*out rax*/ &v4);
            } else {
                sub_141650600(local_98, /*out rax*/ &v4);
            }
        }
        if (a2->f0xb0_8 != 0 || v3 < 5) {
            v8 = 0;
        } else {
            *(uint32_u *)local_98 = 0;
            *(uint64_u *)&local_98[8] = 0;
            sub_141624410(a2, &g_14203c428, local_98, v2 + 128);
            v12 = *(uint32_u *)local_98;
            v8 = *(uint64_u *)local_88;
            v13 = v12 & 0x1f;
            if ((uint8_t)v13 < 10) {
                v4 = v13;
            } else if (((uint8_t)(v12 >> 9) & 1) == 0) {
                sub_141650390(local_98, /*out rax*/ &v4);
            } else {
                sub_141650600(local_98, /*out rax*/ &v4);
            }
        }
    }
    v14 = (v4 & 0xffffffffffffff00) | 0;
    if (a2->f0xb0_8 == 0 && v3 >= 6) {
        v14 = sub_1416253e0(v2 + 160);
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_1425318a0)(*(int32_u *)&g_1425318a8 + v1, local_60, local_58, local_50, v5, v9, v8, (uint8_t)v14) /* likely */;
    }
    return;
}
