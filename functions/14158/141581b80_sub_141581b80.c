/* sub_141581b80 @ 0x141581b80
 * 479 bytes, 17 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141581bba sub_1413741d0
 *   0x141581be4 sub_141374ba0
 *   0x141581c1e sub_141625d40
 *   0x141581c3d sub_1413740e0
 *   0x141581c56 sub_141374e20
 *   0x141581c7b (indirect)
 *   0x141581c89 sub_1413c5580
 *   0x141581ca8 sub_141374e20
 *   0x141581cea memcpy (import)
 *   0x141581d0b (indirect)
 *   0x141581d1b sub_1413743b0
 *   0x141581d2b __security_check_cookie
 *   0x141581d52 sub_1413c5580
 *   0x141581d59 __report_rangecheckfailure
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14200c36c g_14200c36c arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141581b80(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141581b80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141581b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141581b80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581b80_0) == 48, "");

struct s_141581b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141581b80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581b80_32) == 136, "");

struct s_141581b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141581b80_34 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581b80_33) == 40, "");

struct s_141581b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141581b80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581b80_34) == 512, "");

struct s_141581b80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581b80_35) == 92, "");

struct s_141581b80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581b80_36) == 36, "");

struct s_141581b80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581b80_37) == 28, "");

struct s_141581b80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581b80_38) == 28, "");

// 0x141581b80 sub_141581b80 (479 bytes)
// likely: that there is no result (heuristic)
void sub_141581b80(struct s_141581b80_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_141581b80_33 *v1;
    uint32_t v2, v5, v9, v12, v13;
    struct s_141581b80_35 *v3;
    struct s_141581b80_38 *v4;
    struct s_141581b80_36 *v6;
    void *v7, *v8, *v10, *v18;
    struct s_141581b80_37 *v11;
    uint64_t v14, v15, v16, v17;
    uint8_t local_878[32];
    uint8_t local_858[8];
    uint64_t local_850;
    uint64_t local_848;
    uint64_t local_840;
    uint64_t local_838;
    uint8_t local_808[2000];

    sub_1413741d0(&local_840, *(uint64_u *)&g_14251f348);
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (a3 != 0) {
        v2 = 0;
        do {
            if (v2 != 0) {
                sub_141374ba0(&local_840, 32);
            }
            v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
            local_850 = (uint64_t)v3 + 64;
            v3->f0x58_32 = v3->f0x58_32 + 1;
            if (*(uint8_t *)sub_141625d40(a4 + ((uint64_t)v2 << 5), local_858, &local_850) == 0) {
                v4 = (struct s_141581b80_38 *)local_850;
                v5 = v4->f0x18_32;
                v4->f0x18_32 = v5 - 1;
                if (v5 != 1) {
                    sub_1413743b0(&local_840);
                    return;
                }
                sub_1413c5580(v4);
                sub_1413743b0(&local_840);
                return;
            }
            v6 = (struct s_141581b80_36 *)local_850;
            sub_141374e20(&local_840, (*(uint64_u *)sub_1413740e0(&local_848, v6->f0x0_64, v6->f0x20_32) & 0xfffffffffffffffc) + 12, 0xffffffffffffffff);
            v7 = (void *)(local_848 & 0xfffffffffffffffc);
            v8 = v7 + 8;
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 - 1;
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v7) /* likely */;
            }
            v11 = (struct s_141581b80_37 *)local_850;
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413c5580(v11);
            }
            v13 = v2 + 1;
            v2 = v13;
        } while (v2 < a3);
    }
    sub_141374e20(&local_840, &g_14200c36c, 0xffffffffffffffff);
    v14 = local_838;
    if (v14 == 0) {
        sub_1413743b0(&local_840);
        return;
    }
    v15 = 0;
    for (;;) {
        v16 = local_840;
        v17 = v14 < 1999 ? v14 : 1999;
        memcpy(local_808, (v16 != 0 ? v16 : (uint64_t)&g_141f45ceb) + v15, v17) /* likely */;
        if (v17 > 1999) break;
        v18 = (void *)v1->f0x20_64;
        *(uint8_t *)(local_878 + v17 + 112) = 0;
        VCALL(v18, 1)(v18, 0, local_808) /* likely */;
        if (v14 == v17) {
            sub_1413743b0(&local_840);
            return;
        }
        v14 = v14 - v17;
        v15 = v15 + v17;
    }
    __report_rangecheckfailure();
    __trap("bp");
}
