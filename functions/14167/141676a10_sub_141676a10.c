/* sub_141676a10 @ 0x141676a10
 * 208 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141676a38 sub_141626760
 *   0x141676a61 sub_141613380
 *   0x141676a6c sub_14165b0c0
 *   0x141676a7c sub_1413c5580
 *   0x141676a97 sub_141577ab0
 *   0x141676acd sub_1416253e0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142055648 slot 11, class_142055858 slot 11
 * vtable slots:
 *   slot 11 of 0x142055648 vtable_142055648 [code]
 *   slot 11 of 0x142055858 vtable_142055858 [code]
 * interface:
 *   signature: void sub_141676a10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct s_141676a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64; /* struct s_141613380_2 * */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676a10_0) == 104, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141676a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676a10_32) == 28, "");

// 0x141676a10 sub_141676a10 (208 bytes)
// likely: that there is no result (heuristic)
void sub_141676a10(struct s_141676a10_0 *a1, uint32_t a2, struct s_141626760_0 *a3)
{
    uint64_t v1, v5;
    struct s_141613380_2 *v2;
    struct s_141676a10_32 *v3;
    uint32_t v4;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t shadow_1[16]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 != 0) {
        if (*(uint8_t *)sub_141626760(a3, shadow_1, &shadow_3) == 0) {
            return;
        }
        v1 = shadow_3;
        if (a1->f0x48_8 != 0) {
            v2 = (struct s_141613380_2 *)a1->f0x50_64;
            sub_14165b0c0(v2, sub_141613380(local_38, 1126, v2));
            v3 = (struct s_141676a10_32 *)local_30;
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                sub_1413c5580(v3);
            }
            if (a1->f0x48_8 != 0) {
                return;
            }
        }
        v5 = a1->f0x60_64;
        sub_141577ab0((void *)a1 + 88, v1);
        while (v5 < v1) {
            *(uint32_u *)(a1->f0x58_64 + (v5 << 2)) = 0;
            v5 = v5 + 1;
        }
    }
    if (a2 < 2) {
        return;
    }
    a1->f0x48_8 = (uint8_t)sub_1416253e0((void *)a3 + 32);
    return;
}
