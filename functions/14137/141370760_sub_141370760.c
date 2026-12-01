/* sub_141370760 @ 0x141370760
 * 153 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413707c1 sub_141370a10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: void sub_141370760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141370760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370760_32) == 12, "");

struct s_141370760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370760_33) == 15, "");

struct s_141370760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370760_34) == 48, "");

// 0x141370760 sub_141370760 (153 bytes)
// likely: that there is no result (heuristic)
void sub_141370760(void *a1, void *a2)
{
    void *v1, *v3, *v7;
    uint64_t v2, v6, v8;
    struct s_141370760_33 *v4;
    uint32_t v5;

    v1 = *(ptr_u *)a2;
    if ((void *)v1 != &g_1423a1290) {
        v2 = *(uint64_u *)v1 + 8;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    v3 = *(ptr_u *)a1;
    if ((void *)v3 != &g_1423a1290) {
        v4 = *(ptr_u *)v3;
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            v6 = (int16_t)v4->f0xc_16 + (uint64_t)v4;
            v7 = (void *)(v6 + 26);
            *(uint16_u *)v7 = *(uint16_u *)v7 + (v4->f0xe_8 << 4);
            v8 = *(uint64_u *)(v6 + 16) + 40;
            *(uint64_u *)v8 = *(uint64_u *)v8 + ((uint64_t)v4->f0xe_8 << 4);
            sub_141370a10(v4->f0x0_64);
            v4->f0x0_64 = 0;
            *(uint64_u *)a1 = *(uint64_u *)a2;
            return;
        }
    }
    *(uint64_u *)a1 = *(uint64_u *)a2;
    return;
}
