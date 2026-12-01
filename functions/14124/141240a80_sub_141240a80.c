/* sub_141240a80 @ 0x141240a80
 * 77 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141240a8b __chkstk
 *   0x141240ab5 memcmp (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141240a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141240a80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240a80_32) == 16, "");

struct s_141240a80_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240a80_33) == 16, "");

// 0x141240a80 sub_141240a80 (77 bytes)
// likely: the result (heuristic)
uint64_t sub_141240a80(void *a1, void *a2)
{
    struct s_141240a80_32 *v1;
    int32_t v2, v4;
    struct s_141240a80_33 *v3;
    uint64_t v5;

    __chkstk();
    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = v1->f0x0_32;
    v3 = *(ptr_u *)*(uint64_u *)a2;
    v4 = v3->f0x0_32;
    v5 = memcmp(v1->f0x8_64, v3->f0x8_64, (int64_t)(v2 > v4 ? v4 : v2)) /* likely */;
    if ((uint32_t)v5 == 0) {
        v5 = (uint32_t)(v2 - v4);
    }
    return v5;
}
