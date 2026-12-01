/* sub_140a20370 @ 0x140a20370
 * 196 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a2039d (indirect)
 *   0x140a203c8 (indirect)
 *   0x140a2040c sub_1409c0450
 * tail calls:
 *   sub_140958270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a20370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a20370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140958270_0 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_140a20370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20370_0) == 56, "");

struct s_140a20370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a20370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20370_1) == 24, "");

struct s_140a20370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20370_32) == 288, "");

struct s_140a20370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20370_33) == 60, "");

struct s_140958270_0; /* likely: accessed elsewhere (types.h) */

// 0x140a20370 sub_140a20370 (196 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140a20370(struct s_140a20370_0 *a1, struct s_140a20370_1 *a2, uint64_t a3)
{
    void *v1, *v5;
    struct s_140a20370_32 *v2;
    uint64_t v3, v4;
    struct s_140a20370_33 *v6;
    uint32_t v7;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 96)(v1, a3) /* likely */;
    v2 = (struct s_140a20370_32 *)a1->f0x30_64;
    v3 = a1->f0x18_64;
    v4 = a1->f0x10_64;
    v5 = (void *)v2->f0x118_64;
    if (v5 != NULL) {
        VCALL(v5, 3)(v5, v2, a1->f0x8_64, a2) /* likely */;
    }
    v6 = (struct s_140a20370_33 *)a2->f0x10_64;
    v7 = v6->f0x38_32;
    local_28 = v6->f0x30_32;
    local_24 = v7;
    local_38 = v4;
    local_30 = v3;
    local_20 = (uint64_t)a2;
    local_18 = 1;
    sub_1409c0450((void *)v2 + 320, v2, &local_38);
    sub_140958270(a1->f0x8_64); return;
}
