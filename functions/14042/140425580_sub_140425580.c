/* sub_140425580 @ 0x140425580
 * 676 bytes, 31 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bee00, unwind sub_1419bee20, unwind sub_1419bee30
 * calls:
 *   0x1404255b9 sub_14041a890
 *   0x1404255ca sub_1405778a0
 *   0x140425626 (indirect)
 *   0x14042565f (indirect)
 *   0x14042568b (indirect)
 *   0x1404256ae (indirect)
 *   0x1404256fb sub_140550340
 *   0x140425708 atexit
 *   0x140425763 sub_140550340
 *   0x140425770 atexit
 *   0x140425792 sub_1405778a0
 *   0x1404257e0 (indirect)
 *   0x1404257f9 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b87380 g_141b87380 stored
 *   0x141b873d0 g_141b873d0 stored
 *   0x1424f38d0 g_1424f38d0 write|arg 8
 *   0x1424f38e0 g_1424f38e0 write 16
 *   0x1424f38f0 g_1424f38f0 read|write 1,4
 *   0x1424f38f8 g_1424f38f8 read|write 8
 *   0x1424f3900 g_1424f3900 read|write 4
 *   0x1424f3908 g_1424f3908 write|arg 8
 *   0x1424f3918 g_1424f3918 write 16
 *   0x1424f3928 g_1424f3928 read|write 1,4
 *   0x1424f3930 g_1424f3930 read|write 8
 *   0x1424f3938 g_1424f3938 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef00 g_1424fef00 read 8
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140425580(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140425580_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140425580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425580_2) == 288, "");

struct s_140425580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425580_0) == 292, "");

struct s_140425580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425580_32) == 872, "");

struct s_140425580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425580_33) == 48, "");

struct s_140425580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425580_34) == 48, "");

// 0x140425580 sub_140425580 (676 bytes)
// likely: that there is no result (heuristic)
void sub_140425580(struct s_140425580_0 *a1, void *a2, struct s_140425580_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v7, v11;
    void *v3, *v6, *v8, *v9, *v13, *v14;
    bool v5;
    uint32_t v10, v12;

    v1 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 864);
    v2 = sub_14041a890();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x11a_16 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 107)(v3, a1->f0x60_64, a1->f0x118_16, a1->f0x11c_16, v2, v1, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (a1->f0x120_16 == 0) {
        return;
    }
    v4 = *(uint64_u *)(*(uint64_u *)&g_1424fef00 + 40);
    v5 = v4 == 0;
    if (!v5) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 200)(v6, v4) /* likely */;
    }
    if (a3 != NULL) {
        v7 = *(uint64_u *)(a3->f0x118_64 + 40);
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 200)(v8, v7) /* likely */;
        }
        if (v5) {
            v4 = v7;
        } else {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 226)(v9, v4) /* likely */;
            v4 = v7;
        }
    }
    if (a4 != 2) {
        v10 = *(uint32_u *)&g_1424f3938;
        if (((uint8_t)v10 & 1) == 0) {
            *(uint32_u *)&g_1424f3938 = v10 | 1;
            *(uint128_u *)&g_1424f3918 = 0;
            *(uint32_u *)&g_1424f3928 = *(uint32_u *)&g_1424f3928 & 0xfffffffe;
            *(ptr_u *)&g_1424f3908 = (void *)&g_141b873d0;
            *(uint64_u *)&g_1424f3930 = 0;
            sub_140550340(&g_1424f3908);
            atexit(sub_141a03e80);
        }
        if ((*(uint8_t *)&g_1424f3928 & 1) == 0) {
            for (;;) {
            }
        }
        v11 = *(uint64_u *)&g_1424f3930;
    } else {
        v12 = *(uint32_u *)&g_1424f3900;
        if (((uint8_t)v12 & 1) == 0) {
            *(uint32_u *)&g_1424f3900 = v12 | 1;
            *(uint128_u *)&g_1424f38e0 = 0;
            *(uint32_u *)&g_1424f38f0 = *(uint32_u *)&g_1424f38f0 & 0xfffffffe;
            *(ptr_u *)&g_1424f38d0 = (void *)&g_141b87380;
            *(uint64_u *)&g_1424f38f8 = 0;
            sub_140550340(&g_1424f38d0);
            atexit(sub_141a03ed0);
        }
        if ((*(uint8_t *)&g_1424f38f0 & 1) == 0) {
            for (;;) {
            }
        }
        v11 = *(uint64_u *)&g_1424f38f8;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x120_16 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 107)(v13, a1->f0x60_64, a1->f0x11e_16, a1->f0x122_16, v11, v4, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (v4 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 226)(v14, v4) /* likely */;
    }
    return;
}
