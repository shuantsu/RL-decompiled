/* sub_1415a1f80 @ 0x1415a1f80
 * 154 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a1fb0 sub_1413751c0
 *   0x1415a1fc7 sub_1413751c0
 *   0x1415a1fdf sub_1413751c0
 *   0x1415a1ffe (indirect)
 *   0x1415a200a sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022c68 "noScale"
 *   0x142022c70 "exactFit"
 *   0x142022c80 "noBorder"
 * interface:
 *   signature: void sub_1415a1f80(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a1f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a1f80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1f80_0) == 48, "");

struct s_1415a1f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1f80_32) == 28, "");

struct s_1415a1f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a1f80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1f80_33) == 136, "");

struct s_1415a1f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415a1f80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1f80_34) == 736, "");

struct s_1415a1f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1f80_35) == 24, "");

// 0x1415a1f80 sub_1415a1f80 (154 bytes)
// likely: that there is no result (heuristic)
void sub_1415a1f80(struct s_1415a1f80_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415a1f80_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint32_t v6;

    v1 = *(ptr_u *)a3;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    if ((uint32_t)sub_141373b20(v1->f0x0_64) /* likely */ != 0) {
        v3 = sub_141373b20(v1->f0x0_64) /* likely */;
        if ((uint32_t)v3 != 0) {
            sub_141373b20(v1->f0x0_64, /*out rax*/ &v4) /* likely */;
            v5 = (uint32_t)v4 == 0 ? (uint32_t)3 : 1;
        } else {
            v5 = (uint32_t)(v3 + 2);
        }
    } else {
        v5 = 0;
    }
    if (v2 != NULL) {
        VCALL(v2, 14)(v2, v5) /* likely */;
    }
    v6 = v1->f0x18_32;
    v1->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v1);
    }
    return;
}
