/* sub_14155f010 @ 0x14155f010
 * 305 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155f026 sub_141556690
 *   0x14155f05c sub_1413741d0
 *   0x14155f08e (indirect)
 *   0x14155f0aa (indirect)
 *   0x14155f0e3 sub_1413c4fb0
 *   0x14155f102 sub_1413c5580
 *   0x14155f113 sub_1413c5580
 *   0x14155f11d sub_1413743b0
 * tail calls:
 *   sub_14155f690
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: void sub_14155f010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155f010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155f010_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f010_0) == 104, "");

struct s_14155f010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155f010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f010_32) == 136, "");

struct s_14155f010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155f010_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f010_33) == 64, "");

struct s_14155f010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f010_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155f010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f010_35) == 28, "");

// 0x14155f010 sub_14155f010 (305 bytes)
// likely: that there is no result (heuristic)
void sub_14155f010(struct s_14155f010_0 *a1, void *a2)
{
    struct s_14155f010_33 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    struct s_14155f010_35 *v6, *v7;
    uint32_t v8, v9;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    sub_141556690(a1, &shadow_2);
    if (shadow_2 == 0) {
        sub_14155f690(a1, a2); return;
    }
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_1413741d0(&local_48, v1->f0x38_64);
    v2 = a1->f0x60_64;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x58_64 + (v3 << 3));
            if ((uint32_t)VCALL(v4, 26)(v4) /* likely */ - 3 >= 2) {
                VCALL(v4, 24)(v4, &local_48, 0) /* likely */;
            }
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v5 = local_48;
    v6 = (struct s_14155f010_35 *)sub_1413c4fb0(*(uint64_u *)(v1->f0x10_64 + 504), v5 != 0 ? v5 : (uint64_t)&g_141f45ceb, local_40);
    v6->f0x18_32 = v6->f0x18_32 + 2;
    v7 = *(ptr_u *)a2;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    *(ptr_u *)a2 = v6;
    v9 = v6->f0x18_32;
    v6->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v6);
    }
    sub_1413743b0(&local_48);
    return;
}
