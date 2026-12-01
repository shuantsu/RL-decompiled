/* sub_1417171f0 @ 0x1417171f0
 * 186 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171722f sub_14170e120
 *   0x14171723c sub_141716be0
 *   0x141717252 memcpy (import)
 *   0x14171728a sub_1417117f0
 *   0x1417172a4 sub_141711240
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c378 "Invalid palette length"
 * interface:
 *   signature: void sub_1417171f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417171f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint16_t f0x260_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417171f0_0) == 610, "");

struct s_1417171f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[3];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[190];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417171f0_1) == 232, "");

// 0x1417171f0 sub_1417171f0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_1417171f0(struct s_1417171f0_0 *a1, struct s_1417171f0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if (a4 > 256) {
        if (a2->f0x25_8 == 3) {
            sub_141711240(a1, "Invalid palette length") /* likely */;
            __trap("bp");
        }
        sub_1417117f0(a1, "Invalid palette length");
    } else {
        sub_14170e120(a1, a2, 4096, 0);
        v1 = sub_141716be0(a1, 768);
        a1->f0x258_64 = v1;
        memcpy(v1, a3, (int64_t)(int32_t)a4 * 3) /* likely */;
        a2->f0x18_64 = a1->f0x258_64;
        a1->f0x260_16 = a4;
        a2->f0xe4_32 = a2->f0xe4_32 | 0x1000;
        a2->f0x8_32 = a2->f0x8_32 | 8;
        a2->f0x20_16 = a4;
    }
    return;
}
