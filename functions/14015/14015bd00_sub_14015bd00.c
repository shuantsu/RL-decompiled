/* sub_14015bd00 @ 0x14015bd00
 * 255 bytes, 3 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015bd1d _byteswap_ulong (import)
 *   0x14015bd27 _byteswap_ulong (import)
 *   0x14015bd32 _byteswap_ulong (import)
 *   0x14015bd3d _byteswap_ulong (import)
 *   0x14015bd48 _byteswap_ulong (import)
 *   0x14015bd57 sub_1400d37e0
 *   0x14015bd67 _byteswap_ulong (import)
 *   0x14015bd71 _byteswap_ulong (import)
 *   0x14015bd7c _byteswap_ulong (import)
 *   0x14015bd87 _byteswap_ulong (import)
 *   0x14015bd92 _byteswap_ulong (import)
 *   0x14015bdbb _byteswap_ulong (import)
 *   0x14015bdc6 _byteswap_ulong (import)
 *   0x14015bdd2 _byteswap_ulong (import)
 *   0x14015bdde _byteswap_ulong (import)
 *   0x14015bdea _byteswap_ulong (import)
 * tail calls:
 *   sub_140090710
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14015bd00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14015bd00_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bd00_3) == 20, "");

struct s_14015bd00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bd00_1) == 20, "");

struct s_14015bd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400d37f0_1 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_14015bd00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bd00_0) == 80, "");

struct s_14015bd00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bd00_32) == 20, "");

struct s_1400d37f0_1; /* likely: accessed elsewhere (types.h) */

// 0x14015bd00 sub_14015bd00 (255 bytes)
// likely: that there is no result (heuristic)
void sub_14015bd00(struct s_14015bd00_0 *a1, struct s_14015bd00_1 *a2, void *a3, struct s_14015bd00_3 *a4)
{
    struct s_14015bd00_32 *v1, *v2;

    v1 = (struct s_14015bd00_32 *)a1->f0x48_64;
    v1->f0x0_32 = (uint32_t)_byteswap_ulong(a2->f0x0_32) /* likely */;
    v1->f0x4_32 = (uint32_t)_byteswap_ulong(a2->f0x4_32) /* likely */;
    v1->f0x8_32 = (uint32_t)_byteswap_ulong(a2->f0x8_32) /* likely */;
    v1->f0xc_32 = (uint32_t)_byteswap_ulong(a2->f0xc_32) /* likely */;
    v1->f0x10_32 = (uint32_t)_byteswap_ulong(a2->f0x10_32) /* likely */;
    sub_1400d37f0(v1, a1->f0x28_64);
    v2 = (struct s_14015bd00_32 *)a1->f0x48_64;
    if (a3 == NULL) {
        a4->f0x0_32 = (uint32_t)_byteswap_ulong(v2->f0x0_32) /* likely */;
        a4->f0x4_32 = (uint32_t)_byteswap_ulong(v2->f0x4_32) /* likely */;
        a4->f0x8_32 = (uint32_t)_byteswap_ulong(v2->f0x8_32) /* likely */;
        a4->f0xc_32 = (uint32_t)_byteswap_ulong(v2->f0xc_32) /* likely */;
        a4->f0x10_32 = (uint32_t)_byteswap_ulong(v2->f0x10_32) /* likely */;
        return;
    }
    v2->f0x0_32 = (uint32_t)_byteswap_ulong(v2->f0x0_32) /* likely */;
    v2->f0x4_32 = (uint32_t)_byteswap_ulong(v2->f0x4_32) /* likely */;
    v2->f0x8_32 = (uint32_t)_byteswap_ulong(v2->f0x8_32) /* likely */;
    v2->f0xc_32 = (uint32_t)_byteswap_ulong(v2->f0xc_32) /* likely */;
    v2->f0x10_32 = (uint32_t)_byteswap_ulong(v2->f0x10_32) /* likely */;
    sub_140090710(a4, a3, v2, 20); return;
}
