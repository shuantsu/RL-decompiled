/* sub_1415b06c0 @ 0x1415b06c0
 * 421 bytes, 11 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b0715 sub_1413c4ca0
 *   0x1415b072c sub_141616f10
 *   0x1415b073c sub_1413c5580
 *   0x1415b0784 sub_1413c4da0
 *   0x1415b079e sub_141616f10
 *   0x1415b07ae sub_1413c5580
 *   0x1415b07df sub_14163b0d0
 *   0x1415b07ff sub_14165d0e0
 *   0x1415b082e sub_141650600
 *   0x1415b0835 sub_141650390
 *   0x1415b084d __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142038228 "ioError"
 *   0x142038230 "flash.events.IOErrorEvent"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415b06c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415b06c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b06c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b06c0_32) == 136, "");

struct s_1415b06c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b06c0_34 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b06c0_33) == 432, "");

struct s_1415b06c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b06c0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b06c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b06c0_35) == 28, "");

struct s_1415b06c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b06c0_36) == 28, "");

struct s_1415b06c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b06c0_37) == 28, "");

struct s_1415b06c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b06c0_38) == 28, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

// 0x1415b06c0 sub_1415b06c0 (421 bytes)
// likely: the result (heuristic)
void *sub_1415b06c0(struct class_1420251b0 *a1, void *a2, void *a3)
{
    struct s_1415b06c0_33 *v1, *v8;
    struct s_1415b06c0_35 *v2;
    struct s_1415b06c0_36 *v3;
    uint32_t v4, v7, v11;
    struct s_1415b06c0_37 *v5;
    struct s_1415b06c0_38 *v6;
    uint64_t v9, v10;
    uint8_t local_e8[48];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_e8;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    *(uint64_u *)a2 = 0;
    v2 = (struct s_1415b06c0_35 *)sub_1413c4ca0(*(uint64_u *)(v1->f0x10_64 + 504), "ioError", 7, 0);
    local_b8 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_b8);
    v3 = (struct s_1415b06c0_36 *)local_b8;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    local_88 = 1;
    local_80 = 0;
    local_78 = 0;
    local_68 = 1;
    local_60 = 0;
    local_58 = 0;
    v5 = (struct s_1415b06c0_37 *)sub_1413c4da0(*(uint64_u *)(v1->f0x10_64 + 504), a3);
    local_b8 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_48, &local_b8);
    v6 = (struct s_1415b06c0_38 *)local_b8;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    local_b0 = 25;
    local_b8 = (uint64_t)"flash.events.IOErrorEvent";
    v8 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165d0e0(v1, a2, sub_14163b0d0(v8, &local_b8, v8->f0x1a8_64), 4, local_a8) /* likely */;
    v9 = (uint64_t)&local_28;
    v10 = 4;
    do {
        v9 = v9 - 32;
        v11 = *(uint32_u *)v9;
        if ((uint8_t)(v11 & 0x1f) < 10) goto continue_b9;
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(v9);
        } else {
            sub_141650600(v9);
        }
    continue_b9:
        v10 = v10 - 1;
    } while (v10 != 0);
    __security_check_cookie(local_28 ^ (uint64_t)local_e8) /* likely */;
    return a2;
}
