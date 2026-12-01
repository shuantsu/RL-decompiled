/* sub_14139af00 @ 0x14139af00
 * 115 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139af34 sub_1413b3f00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14139af00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139af00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14139af00_33 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_14139af00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139af00_0) == 1056, "");

struct s_14139af00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139af00_32) == 104, "");

struct s_14139af00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139af00_33) == 212, "");

// 0x14139af00 sub_14139af00 (115 bytes)
// likely: that there is no result (heuristic)
void sub_14139af00(struct s_14139af00_0 *a1)
{
    struct s_14139af00_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = (struct s_14139af00_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = *(uint8_t *)(v4 + (v3 + 1));
    v6 = *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    *(uint32_u *)(a1->f0x38_64 + 208) = (v5 << 8) | v6;
    return;
}
