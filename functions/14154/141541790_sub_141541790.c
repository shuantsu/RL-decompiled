/* sub_141541790 @ 0x141541790
 * 620 bytes, 23 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415417c6 sub_1413741f0
 *   0x1415417e3 sub_141374e20
 *   0x141541801 sub_141374e20
 *   0x141541815 sub_141374e20
 *   0x141541829 sub_141374e20
 *   0x141541854 sub_141374e20
 *   0x141541868 sub_141374e20
 *   0x14154187f sub_141374e20
 *   0x141541893 sub_141374e20
 *   0x1415418c7 sub_141374e20
 *   0x1415418eb sub_141374e20
 *   0x1415418ff sub_141374e20
 *   0x14154193e sub_1414fee50
 *   0x141541950 sub_1413c4fb0
 *   0x141541971 sub_1414fee50
 *   0x14154198b sub_1413c4ca0
 *   0x1415419b2 (indirect)
 *   0x1415419bf sub_1413c5580
 *   0x1415419c8 sub_1414d8660
 *   0x1415419d6 sub_1413c5580
 *   0x1415419df sub_1413743b0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420243e8 "xmlDecl"
 *   0x142024894 "<?"
 *   0x142024898 "xml version=\""
 *   0x1420248a8 "encoding=\""
 *   0x1420248b8 "standalone=\"yes\""
 *   0x1420248d0 "standalone=\"no\""
 *   0x1420248e0 "?>"
 * globals:
 *   0x141f45ceb g_141f45ceb addr|arg
 *   0x142001809 g_142001809 arg
 *   0x142016b68 g_142016b68 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141541790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141541790_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141541790_32 * */
    uint64_t f0x80_64; /* struct s_141541790_33 * */
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541790_2) == 137, "");

struct s_141541790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541790_1) == 240, "");

struct s_141541790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541790_0) == 40, "");

struct s_141541790_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541790_32) == 24, "");

struct s_141541790_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541790_33) == 24, "");

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_141541790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541790_34) == 1256, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141541790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541790_35) == 28, "");

struct s_141541790_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541790_36) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141541790_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541790_37) == 28, "");

struct s_141541790_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541790_38) == 28, "");

// 0x141541790 sub_141541790 (620 bytes)
// likely: that there is no result (heuristic)
void sub_141541790(struct s_141541790_0 *a1, struct s_141541790_1 *a2, struct s_141541790_2 *a3)
{
    uint64_t v1, v2, v3;
    struct s_141541790_35 *v4;
    struct s_1414fee50_0 *v5;
    struct s_141541790_37 *v6;
    struct s_141541790_38 *v7;
    uint32_t v8, v9;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1413741f0(&local_48, &g_141f45ceb, *(uint64_u *)&g_14251f348);
    if (a3 != NULL) {
        sub_141374e20(&local_48, "<\?", 0xffffffffffffffff);
        if (*(uint32_u *)(a3->f0x78_64 + 20) != 0) {
            sub_141374e20(&local_48, "xml version=\"", 0xffffffffffffffff);
            sub_141374e20(&local_48, *(uint64_u *)a3->f0x78_64, 0xffffffffffffffff);
            sub_141374e20(&local_48, &g_142001809, 0xffffffffffffffff);
        }
        if (*(uint32_u *)(a3->f0x80_64 + 20) != 0) {
            if (*(uint32_u *)(a3->f0x78_64 + 20) != 0) {
                sub_141374e20(&local_48, &g_142016b68, 0xffffffffffffffff);
            }
            sub_141374e20(&local_48, "encoding=\"", 0xffffffffffffffff);
            sub_141374e20(&local_48, *(uint64_u *)a3->f0x80_64, 0xffffffffffffffff);
            sub_141374e20(&local_48, &g_142001809, 0xffffffffffffffff);
        }
        if (a3->f0x88_8 != 255) {
            if (*(uint32_u *)(a3->f0x78_64 + 20) != 0 || *(uint32_u *)(a3->f0x80_64 + 20) != 0) {
                sub_141374e20(&local_48, &g_142016b68, 0xffffffffffffffff);
            }
            if (a3->f0x88_8 != 0) {
                v1 = (uint64_t)"standalone=\"yes\"";
            } else {
                v1 = (uint64_t)"standalone=\"no\"";
            }
            sub_141374e20(&local_48, v1, 0xffffffffffffffff);
        }
        sub_141374e20(&local_48, "\?>", 0xffffffffffffffff);
    }
    if (*(uint32_u *)(a3->f0x78_64 + 20) == 0 && *(uint32_u *)(a3->f0x80_64 + 20) == 0 && a3->f0x88_8 == 255) {
        sub_1413743b0(&local_48);
        return;
    }
    v2 = local_48;
    v3 = local_40;
    v4 = (struct s_141541790_35 *)sub_1413c4fb0(*(uint64_u *)(sub_1414fee50(a2->f0xe8_64) + 1248), v2 != 0 ? v2 : (uint64_t)&g_141f45ceb, v3);
    v4->f0x18_32 = v4->f0x18_32 + 1;
    local_68 = 5;
    local_60 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_1414fee50_0 *)a2->f0xe8_64;
    shadow_2 = 0;
    v6 = (struct s_141541790_37 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v5) + 1248), "xmlDecl", 7, 0);
    shadow_3 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 3)((void *)a1 + 32, a2, &shadow_3, &local_68, &shadow_2) /* likely */;
    v7 = (struct s_141541790_38 *)shadow_3;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    sub_1414d8660(&local_68);
    v9 = v4->f0x18_32;
    v4->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v4);
    }
    sub_1413743b0(&local_48);
    return;
}
