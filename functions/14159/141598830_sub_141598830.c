/* sub_141598830 @ 0x141598830
 * 193 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159886a sub_14135f720
 *   0x141598875 (indirect)
 * tail calls:
 *   sub_1413c4780
 *   sub_1413c4780
 *   sub_1413c4780
 *   sub_1413c4780
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff078 "unknown"
 *   0x1420218d4 "image"
 *   0x142031148 "application/x-shockwave-flash"
 * interface:
 *   signature: void sub_141598830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141598830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141598830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598830_0) == 104, "");

struct s_141598830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141598830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598830_32) == 104, "");

struct s_141598830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598830_33) == 12, "");

struct s_141598830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141598830_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598830_34) == 64, "");

struct s_141598830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141598830_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598830_35) == 32, "");

struct s_141598830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598830_36) == 60, "");

// 0x141598830 sub_141598830 (193 bytes)
// likely: that there is no result (heuristic)
void sub_141598830(struct s_141598830_0 *a1, void *a2)
{
    struct s_141598830_32 *v1;
    struct s_141598830_33 *v2, *v3;
    uint32_t v4;

    v1 = (struct s_141598830_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        sub_1413c4780(a2, "unknown"); return;
    }
    v2 = (struct s_141598830_33 *)v1->f0x60_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v3 = (struct s_141598830_33 *)v1->f0x60_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    v4 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v3, 67)(v3) /* likely */ + 56) + 24) + 56);
    if (v4 == 1) {
        sub_1413c4780(a2, "application/x-shockwave-flash"); return;
    }
    if (v4 != 2) {
        sub_1413c4780(a2, "unknown"); return;
    }
    sub_1413c4780(a2, "image"); return;
}
