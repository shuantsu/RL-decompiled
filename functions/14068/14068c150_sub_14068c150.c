/* sub_14068c150 @ 0x14068c150
 * 188 bytes, 16 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cbc90
 * calls:
 *   0x14068c17e (indirect)
 *   0x14068c1a3 sub_14039caf0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fd518 g_1424fd518 read|write 4
 *   0x1424fd51c g_1424fd51c read|write 4
 * interface:
 *   signature: i32@rax sub_14068c150(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068c150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068c150_1) == 48, "");

struct s_14068c150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068c150_32) == 116, "");

struct s_14068c150_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068c150_33) == 14, "");

// 0x14068c150 sub_14068c150 (188 bytes)
// likely: the result (heuristic)
int32_t sub_14068c150(uint64_t a1, struct s_14068c150_1 *a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3, v4, v6;
    struct s_14068c150_32 *v5, *v8;
    struct s_14068c150_33 *v7;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = *(uint32_u *)&g_1424fd51c;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = *(uint32_u *)&g_1424fd518;
        *(uint32_u *)a3 = v4;
        return v4;
    }
    *(uint32_u *)&g_1424fd51c = v3 | 1;
    v5 = *(ptr_u *)&g_1423d20c8;
    if ((v5->f0x70_32 & 0x100) == 0) {
        v6 = (v5->f0x6c_32 >> 26) & 1;
    } else {
        v7 = (struct s_14068c150_33 *)sub_14039caf0();
        if (v7->f0x0_16 != 45 || v7->f0x2_16 != 114 || v7->f0x4_16 != 108 || v7->f0x6_16 != 98 || v7->f0x8_16 != 111 || v7->f0xa_16 != 116 || (v7->f0xc_16 & 0xffdf) != 0) {
            v8 = *(ptr_u *)&g_1423d20c8;
            v6 = (v8->f0x6c_32 >> 26) & 1;
        } else {
            v6 = 0;
        }
    }
    *(uint32_u *)&g_1424fd518 = v6;
    *(uint32_u *)a3 = v6;
    return v6;
}
