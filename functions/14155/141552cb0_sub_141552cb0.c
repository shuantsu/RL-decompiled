/* sub_141552cb0 @ 0x141552cb0
 * 356 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141552cfc sub_141613e50
 *   0x141552d24 sub_141650600
 *   0x141552d2b sub_141650390
 *   0x141552d5a sub_141543270
 *   0x141552d7f sub_141575740
 *   0x141552d8a sub_14154f850
 *   0x141552da2 (indirect)
 *   0x141552dca sub_141650600
 *   0x141552de1 sub_141613380
 *   0x141552dec sub_14165b0e0
 *   0x141552dfc sub_1413c5580
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141552cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141552cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141552cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552cb0_0) == 48, "");

struct s_141552cb0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552cb0_2) == 24, "");

struct s_141552cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141552cb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552cb0_32) == 136, "");

struct s_141552cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552cb0_33) == 177, "");

struct s_141552cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552cb0_34) == 36, "");

struct s_14154f850_1; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141552cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552cb0_35) == 28, "");

// 0x141552cb0 sub_141552cb0 (356 bytes)
// likely: that there is no result (heuristic)
void sub_141552cb0(struct s_141552cb0_0 *a1, void *a2, struct s_141552cb0_2 *a3)
{
    struct s_141552cb0_33 *v1;
    uint32_t v2, v4, v5, v7, v10;
    struct s_141552cb0_35 *v3;
    uint64_t v6, v8;
    struct s_141552cb0_34 *v9;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = a3->f0x0_32 & 0x1f;
    if (v2 == 0 || (v2 - 12 <= 3 && a3->f0x10_64 == 0)) {
        sub_14165b0e0(v1, sub_141613380(local_48, 1508, v1));
        v3 = (struct s_141552cb0_35 *)local_40;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
    } else {
        sub_141613e50(local_38, v1, a3);
        if (v1->f0xb0_8 == 0) {
            sub_14154f850(a2, *(uint64_u *)sub_141575740(a1, shadow_0, local_38));
            VCALL(a1, 54)(a1, shadow_0, local_38, *(uint64_u *)a2) /* likely */;
            v5 = local_28;
            if ((uint8_t)(v5 & 0x1f) >= 10) {
                if (((uint8_t)(v5 >> 9) & 1) == 0) {
                    v6 = (uint64_t)&local_28;
                    sub_141650390(v6);
                } else {
                    sub_141650600(&local_28);
                }
            }
        } else {
            v7 = local_28;
            if ((uint8_t)(v7 & 0x1f) >= 10) {
                if (((uint8_t)(v7 >> 9) & 1) == 0) {
                    v8 = (uint64_t)&local_28;
                    sub_141650390(v8);
                } else {
                    sub_141650600(&local_28);
                }
            }
        }
        v9 = (struct s_141552cb0_34 *)local_30;
        if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
            v10 = v9->f0x20_32;
            if ((v10 & 0x3fffff) != 0) {
                v9->f0x20_32 = v10 - 1;
                sub_141543270(v9);
                return;
            }
        }
    }
    return;
}
