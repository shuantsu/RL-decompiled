/* sub_14101c340 @ 0x14101c340
 * 187 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101c391 (indirect)
 *   0x14101c3e6 sub_14101c340
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14101c340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101c340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14101c340_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c340_0) == 18, "");

struct s_14101c340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14101c340_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c340_1) == 24, "");

struct s_14101c340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c340_32) == 9, "");

struct s_14101c340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c340_33) == 16, "");

// 0x14101c340 sub_14101c340 (187 bytes)
// likely: that there is no result (heuristic)
void sub_14101c340(struct s_14101c340_0 *a1, struct s_14101c340_1 *a2)
{
    struct s_14101c340_32 *v1, *v3;
    uint64_t v2;
    uint8_t v4, v6;
    void *v5;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = (struct s_14101c340_32 *)a1->f0x0_64;
    v2 = (uint64_t)a1->f0x8_32 << 4;
    for (v3 = (uint64_t)v1; (uint64_t)v3 != v2 + (uint64_t)v1; v2 = (uint64_t)a1->f0x8_32 << 4, v1 = a1->f0x0_64, v3 = (uint64_t)v3 + 16) {
        v4 = a1->f0x11_8;
        if (v3->f0x8_8 != v4) {
            v5 = (void *)v3->f0x0_64;
            v3->f0x8_8 = v4;
            VCALL(v5, 0)(v5, *(uint64_u *)(a2->f0x0_64 + 8), a2->f0x10_64, (void *)a2 + 8, (void *)a2 + 12) /* likely */;
        }
        if ((a1->f0x10_8 & 3) != 0) break;
    }
    v6 = a1->f0x10_8;
    if ((v6 & 3) == 1) {
        a1->f0x10_8 = v6 & 0xfe;
        local_28 = a2->f0x0_64;
        local_20 = a2->f0x8_32;
        local_1c = a2->f0xc_32;
        local_18 = a2->f0x10_64;
        sub_14101c340(a1, &local_28) /* likely */;
    }
    return;
}
