/* sub_1416e6870 @ 0x1416e6870
 * 136 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e688b sub_1416e42d0
 *   0x1416e68de sub_1416e8fe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060ad0 "Protocol \"%s\" not supported or disabled in libcurl"
 * interface:
 *   signature: i32@rax sub_1416e6870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e6870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3540];
    uint32_t f0xdd4_32;
    uint32_t f0xdd8_32;
    uint8_t _pad_0xddc[1849];
    uint8_t f0x1515_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6870_0) == 5398, "");

struct s_1416e6870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64; /* struct s_1416e6870_32 * */
    uint64_t f0x438_64; /* struct s_1416e6870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6870_1) == 1088, "");

struct s_1416e6870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6870_32) == 128, "");

// 0x1416e6870 sub_1416e6870 (136 bytes)
// likely: the result (heuristic)
int32_t sub_1416e6870(struct s_1416e6870_0 *a1, struct s_1416e6870_1 *a2, void *a3)
{
    struct s_1416e6870_32 *v1;
    uint32_t v2;

    v1 = (struct s_1416e6870_32 *)sub_1416e42d0(a3);
    if (v1 == NULL) {
        sub_1416e8fe0(a1, "Protocol \"%s\" not supported or disabled in libcurl", a3) /* likely */;
        return 1;
    }
    v2 = v1->f0x7c_32;
    if ((a1->f0xdd4_32 & v2) != 0 && (a1->f0x1515_8 == 0 || (a1->f0xdd8_32 & v2) != 0)) {
        a2->f0x438_64 = (uint64_t)v1;
        a2->f0x430_64 = (uint64_t)v1;
        return 0;
    }
    sub_1416e8fe0(a1, "Protocol \"%s\" not supported or disabled in libcurl", a3) /* likely */;
    return 1;
}
