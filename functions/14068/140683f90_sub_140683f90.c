/* sub_140683f90 @ 0x140683f90
 * 237 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140683fcd (indirect)
 *   0x140683fe4 wcslen (import)
 *   0x140684012 sub_140324c10
 *   0x14068402f memcpy (import)
 *   0x140684047 sub_140324820
 *   0x140684061 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5188 GPsyonixBuildID read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140683f90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140683f90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683f90_2) == 16, "");

struct s_140683f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683f90_1) == 48, "");

// 0x140683f90 sub_140683f90 (237 bytes)
// likely: that there is no result (heuristic)
void sub_140683f90(uint64_t a1, struct s_140683f90_1 *a2, struct s_140683f90_2 *a3)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v6;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = *(ptr_u *)&GPsyonixBuildID;
    if (v3 == NULL || *(uint16_u *)v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
    }
    local_18 = 0;
    local_10 = v4;
    local_c = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_18 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    if ((void *)a3 != &local_18) {
        v6 = a3->f0x0_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        a3->f0x0_64 = v5;
        a3->f0x8_32 = v4;
        a3->f0xc_32 = v4;
        v5 = 0;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
