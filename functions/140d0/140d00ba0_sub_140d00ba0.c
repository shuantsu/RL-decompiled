/* sub_140d00ba0 @ 0x140d00ba0
 * 186 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d00bdb (indirect)
 *   0x140d00c0a (indirect)
 *   0x140d00c30 sub_1403a9c70
 *   0x140d00c41 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b730 g_14250b730 read 8
 *   0x14250b8c0 g_14250b8c0 read 8
 * interface:
 *   signature: void sub_140d00ba0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d00ba0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d00ba0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[288];
            uint8_t f0x128_8;
            uint8_t _pad_0x129[215];
            uint64_t f0x200_64; /* pointer */
            uint64_t f0x208_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[296];
            uint32_t f0x128_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00ba0_0) == 528, "");

// 0x140d00ba0 sub_140d00ba0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_140d00ba0(struct s_140d00ba0_0 *a1, float a2)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x208_64 != 0) {
        v1 = (void *)a1->f0x200_64;
        if (v1 == NULL) {
            if (a1 == NULL) goto L_b7;
            v2 = (void *)a1->f0x0_64;
        } else {
            v2 = *(ptr_u *)v1;
        }
        if ((uint32_t)((fn_t)*(uint64_u *)(v2 + 112))() /* likely */ == 0) {
            v3 = (void *)a1->f0x0_64;
            v4 = *(uint64_u *)&g_14250b730;
            shadow_0 = as_u32(a2);
            VTCALL(v3, 69)(a1, v4, (void *)a1 + 512, &shadow_0, 0) /* likely */;
        }
    }
L_b7:
    if ((a1->f0x128_8 & 8) != 0) {
        v5 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v5)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250b8c0, 0), 0, 0) /* likely */;
        a1->f0x128_32 = a1->f0x128_32 & 0xfffffff7;
    }
    return;
}
