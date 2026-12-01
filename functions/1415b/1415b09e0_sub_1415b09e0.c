/* sub_1415b09e0 @ 0x1415b09e0
 * 361 bytes, 11 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b0a34 sub_141616f10
 *   0x1415b0a92 sub_14163b0d0
 *   0x1415b0ab7 sub_14165d0e0
 *   0x1415b0ad5 sub_1413c5580
 *   0x1415b0b0e sub_141650600
 *   0x1415b0b15 sub_141650390
 *   0x1415b0b2d __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142038280 "scaleform.gfx.MouseCursorEvent"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415b09e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b09e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b09e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b09e0_0) == 48, "");

struct s_1415b09e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b09e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b09e0_32) == 136, "");

struct s_1415b09e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
    uint8_t _pad_0x1b0[296];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b09e0_33) == 736, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415b09e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415b09e0_35 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b09e0_34) == 108, "");

struct s_1415b09e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b09e0_35) == 28, "");

// 0x1415b09e0 sub_1415b09e0 (361 bytes)
// likely: the result (heuristic)
void *sub_1415b09e0(struct s_1415b09e0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1415b09e0_33 *v1, *v3;
    struct s_1415b09e0_32 *v2;
    void *v4;
    struct s_1415b09e0_34 *v5;
    struct s_1415b09e0_35 *v6, *v7;
    uint32_t v8, v11;
    uint64_t v9, v10;
    uint8_t local_d8[48];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint64_t local_38;

    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    *(uint64_u *)a2 = 0;
    sub_141616f10(local_98, v1->f0x2d8_64 + 720);
    local_78 = 1;
    local_a8 = (uint64_t)"scaleform.gfx.MouseCursorEvent";
    v2 = (struct s_1415b09e0_32 *)a1->f0x28_64;
    local_70 = 0;
    local_68 = 0;
    local_58 = 1;
    local_50 = 0;
    local_48 = 1;
    local_a0 = 30;
    v3 = (struct s_1415b09e0_33 *)v2->f0x80_64;
    v4 = (void *)sub_14163b0d0(v3, &local_a8, v3->f0x1a8_64);
    if (v4 != NULL) {
        sub_14165d0e0(v1, a2, v4, 3, local_98) /* likely */;
        *(uint32_u *)(*(uint64_u *)a2 + 104) = a4;
        v5 = *(ptr_u *)a2;
        v6 = *(ptr_u *)a3;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        v7 = (struct s_1415b09e0_35 *)v5->f0x60_64;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        v5->f0x60_64 = (uint64_t)v6;
    }
    v9 = (uint64_t)&local_38;
    v10 = 3;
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
    __security_check_cookie(local_38 ^ (uint64_t)local_d8) /* likely */;
    return a2;
}
