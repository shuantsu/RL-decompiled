/* sub_141029010 @ 0x141029010
 * 218 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102903a sub_14104e090
 *   0x1410290cd sub_140fae700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b98 g_142517b98 read 8
 * interface:
 *   signature: void sub_141029010(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141029010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[92];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[464];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[152];
    uint8_t f0x304_8;
    uint8_t _pad_0x305[27];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[36];
    uint64_t f0x348_64;
    uint32_t f0x350_32;
    uint8_t _pad_0x354[4];
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029010_0) == 864, "");

struct s_141029010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029010_1) == 332, "");

// 0x141029010 sub_141029010 (218 bytes)
// likely: that there is no result (heuristic)
void sub_141029010(struct s_141029010_0 *a1, struct s_141029010_1 *a2, uint8_t a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = (void *)a1->f0x90_64;
    if (v1 != NULL) {
        sub_14104e090(v1);
    }
    if (a2->f0x148_32 == 0) {
        return;
    }
    v2 = a1->f0x304_8 & 1;
    v3 = a1->f0x348_64;
    local_38 = a1->f0x350_32;
    local_30 = a1->f0x358_64;
    local_28 = a1->f0x30_32;
    local_48 = a1->f0x20_64;
    local_20 = a1->f0x320_32;
    local_24 = a1->f0x268_32;
    local_40 = v3;
    local_18 = (uint64_t)a1;
    if (v2 == 0) {
        local_1c = 0;
    } else {
        local_1c = ((uint32_t)a3 ^ 1) + 1;
    }
    sub_140fae700(*(uint64_u *)&g_142517b98, a2, &local_48, (void *)a1 + 144);
    return;
}
