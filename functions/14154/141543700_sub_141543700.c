/* sub_141543700 @ 0x141543700
 * 197 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141543732 sub_14163b300
 *   0x14154373a sub_14163f7e0
 *   0x141543768 sub_141613380
 *   0x141543773 sub_14165b0e0
 *   0x141543783 sub_1413c5580
 *   0x1415437b0 sub_141622670
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141543700(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141543700_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543700_2) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141543700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543700_1) == 24, "");

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141543700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543700_32) == 28, "");

// 0x141543700 sub_141543700 (197 bytes)
// likely: that there is no result (heuristic)
void sub_141543700(uint64_t a1, struct s_141543700_1 *a2, struct s_141543700_2 *a3, struct s_141622670_0 *a4)
{
    uint64_t v1;
    void *v2;
    struct s_141543700_32 *v3;
    uint32_t v4;
    uint8_t local_18[8];
    uint64_t local_10;

    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = a3->f0x10_64;
        if (v1 == sub_14163f7e0(sub_14163b300(a2))) {
            v2 = (void *)(a2->f0x10_64 + 40);
            sub_141622670(a4, v2);
            return;
        }
    }
    if (((uint8_t)a3->f0x0_32 & 0x1f) == 1) {
        v2 = (void *)((a3->f0x10_8 != 0 ? (uint32_t)32 : 40) + a2->f0x10_64);
        sub_141622670(a4, v2);
        return;
    }
    sub_14165b0e0(a2, sub_141613380(local_18, 1004, a2));
    v3 = (struct s_141543700_32 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 != 1) {
        return;
    }
    sub_1413c5580(v3);
    return;
}
