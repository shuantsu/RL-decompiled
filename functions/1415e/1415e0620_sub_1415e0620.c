/* sub_1415e0620 @ 0x1415e0620
 * 274 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e0634 sub_141645b20
 *   0x1415e064c sub_1415b0870
 *   0x1415e065d sub_14157ac90
 *   0x1415e066d sub_1415b17a0
 *   0x1415e0690 sub_141543270
 *   0x1415e06d0 sub_141613380
 *   0x1415e06db sub_14165b0c0
 *   0x1415e06eb sub_1413c5580
 *   0x1415e070b sub_141653b80
 *   0x1415e071d sub_1416535e0
 * tail calls:
 *   sub_1415dc4b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420418c8 "AS3 Net Socket: Attempting to write to closed socket"
 * interface:
 *   signature: void sub_1415e0620(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e0620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415e0620_34 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0620_0) == 96, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415e0620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0620_32) == 36, "");

struct s_1415e0620_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[24];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0620_33) == 36, "");

struct s_1415e0620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0620_34) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e0620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e0620_35) == 28, "");

// 0x1415e0620 sub_1415e0620 (274 bytes)
// likely: that there is no result (heuristic)
void sub_1415e0620(struct s_1415e0620_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint16_t v2;
    struct s_141613380_2 *v3;
    struct s_1415e0620_35 *v4;
    uint32_t v5, v7;
    struct s_1415e0620_32 *v6;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint8_t)sub_141645b20(a1->f0x58_64) != 0) {
        v1 = *(uint64_u *)a3 + 32;
        if (*(uint32_u *)v1 < 0x10000) {
            v2 = *(uint16_u *)v1;
            sub_141653b80(a1->f0x58_64, v2);
            sub_1416535e0(a1->f0x58_64, *(uint64_u *)*(uint64_u *)a3, v2);
        } else {
            v3 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165b0c0(v3, sub_141613380(local_18, 1001, v3));
            v4 = (struct s_1415e0620_35 *)local_10;
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 == 1) {
                sub_1413c5580(v4);
                return;
            }
        }
        return;
    }
    sub_1415b0870(a1, &shadow_0, "AS3 Net Socket: Attempting to write to closed socket");
    sub_14157ac90(shadow_0 + 80, a1);
    sub_1415b17a0(a1, shadow_0, 0);
    v6 = (struct s_1415e0620_32 *)shadow_0;
    if (v6 != NULL && ((uint8_t)(uint64_t)v6 & 1) == 0) {
        v7 = v6->f0x20_32;
        if ((v7 & 0x3fffff) != 0) {
            v6->f0x20_32 = v7 - 1;
            sub_141543270(v6);
        }
    }
    sub_1415dc4b0(a1); return;
}
