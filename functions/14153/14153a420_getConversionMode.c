/* getConversionMode @ 0x14153a420
 * name: getConversionMode (registration table, likely)
 * registered (likely) as "getConversionMode" in the table at 0x142023620 (8 entries)
 * 205 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153a43b sub_1414fcce0
 *   0x14153a44d (indirect)
 *   0x14153a45e sub_1414fee50
 *   0x14153a478 sub_1413c4ca0
 *   0x14153a490 (indirect)
 *   0x14153a49b sub_1413c4780
 *   0x14153a4ac sub_1414e77a0
 *   0x14153a4d0 sub_1413c5580
 *   0x14153a4dd sub_14135f700
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142012570 "UNKNOWN"
 * interface:
 *   signature: void getConversionMode(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14153a420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153a420_37 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_14153a420_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a420_0) == 56, "");

struct s_14153a420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a420_32) == 240, "");

struct s_14153a420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a420_33) == 24, "");

struct s_14153a420_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a420_34) == 8, "");

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a420_35) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a420_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a420_36) == 28, "");

struct s_14153a420_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a420_37) == 16, "");

struct s_14153a420_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a420_38) == 28, "");

struct s_14153a420_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a420_39) == 28, "");

// 0x14153a420 getConversionMode (205 bytes)
// likely: that there is no result (heuristic)
void getConversionMode(struct s_14153a420_0 *a1)
{
    struct s_14153a420_32 *v1;
    void *v2;
    struct s_14153a420_34 *v3;
    struct s_14153a420_36 *v4;
    bool v5;
    struct s_14153a420_37 *v6;
    uint64_t v7;
    struct s_14153a420_39 *v8;
    uint32_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14153a420_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(sub_1414fcce0(v1) + 16);
    v3 = (struct s_14153a420_34 *)VCALL(v2, 3)(v2, 24) /* likely */;
    v4 = (struct s_14153a420_36 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(*(uint64_u *)(a1->f0x30_64 + 232)) + 1248), "UNKNOWN", 7, 0);
    shadow_0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = v3 == NULL;
    if (!v5) {
        sub_1413c4780(&shadow_0, VCALL(v3, 7)(v3) /* likely */);
    }
    v6 = (struct s_14153a420_37 *)a1->f0x8_64;
    if (v6->f0x0_8 >= 5) {
        sub_1414e77a0(v6);
    }
    v6->f0x0_8 = 5;
    v6->f0x8_64 = shadow_0;
    v7 = shadow_0 + 24;
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    v8 = (struct s_14153a420_39 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    if (!v5) {
        sub_14135f700(v3);
    }
    return;
}
