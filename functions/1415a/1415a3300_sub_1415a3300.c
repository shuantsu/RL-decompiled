/* sub_1415a3300 @ 0x1415a3300
 * 168 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a3331 sub_141613380
 *   0x1415a333c sub_14165b0e0
 *   0x1415a334c sub_1413c5580
 *   0x1415a3380 (indirect)
 *   0x1415a3398 sub_14165a7a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a3300(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a3300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a3300_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a3300_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3300_0) == 104, "");

struct s_1415a3300_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3300_3) == 104, "");

struct s_1415a3300_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3300_2) == 104, "");

struct s_1415a3300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3300_32) == 110, "");

struct s_1415a3300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3300_33) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a3300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3300_34) == 28, "");

struct s_14165a7a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415a3300 sub_1415a3300 (168 bytes)
// likely: that there is no result (heuristic)
void sub_1415a3300(struct s_1415a3300_0 *a1, uint64_t a2, struct s_1415a3300_2 *a3, struct s_1415a3300_3 *a4)
{
    struct s_1415a3300_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_14165a7a0_0 *v4;
    struct s_141613380_2 *v5;
    struct s_1415a3300_34 *v6;
    uint32_t v7;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (struct s_1415a3300_32 *)a1->f0x60_64;
    if (a3 != NULL && a4 != NULL) {
        if (a3->f0x60_64 == 0) {
            return;
        }
        if (a4->f0x60_64 == 0) {
            return;
        }
        if (v1 != NULL) {
            v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
            v3 = VCALL(v2, 5)(v2, v1) /* likely */;
            if (v3 != 0) {
                v4 = (struct s_14165a7a0_0 *)(v3 - 72);
                sub_14165a7a0(v4, a3->f0x60_64, a4->f0x60_64);
                return;
            }
        }
        v4 = NULL;
        sub_14165a7a0(v4, a3->f0x60_64, a4->f0x60_64);
    } else {
        v5 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v5, sub_141613380(local_18, 2007, v5));
        v6 = (struct s_1415a3300_34 *)local_10;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
            return;
        }
    }
    return;
}
