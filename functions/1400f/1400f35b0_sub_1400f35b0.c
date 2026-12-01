/* sub_1400f35b0 @ 0x1400f35b0
 * 299 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f36e0
 * calls:
 *   0x1400f36b1 free (import)
 *   0x1400f36b9 class_142002818::~class_142002818
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400f35b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f35b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f35b0_1) == 152, "");

// 0x1400f35b0 sub_1400f35b0 (299 bytes)
// likely: that there is no result (heuristic)
void sub_1400f35b0(uint64_t a1, struct s_1400f35b0_1 *a2, void *a3)
{
    struct s_1400f35b0_1 *v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    void *v5, *v9;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if (a2 == a3) {
        return;
    }
    v1 = a2;
    do {
        a2->f0x70_64 = (uint64_t)&g_141fff7e0;
        v2 = a2->f0x80_64;
        v3 = a2->f0x88_64;
        v4 = v2 < v3 ? v2 : v3;
        v5 = (void *)a2->f0x90_64;
        if (v4 == 0) goto continue_b10;
        v1 = v5 + (v4 << 3);
        v3 = v4 - 1;
        v6 = v4 & 7;
        if (v6 != 0) {
            v7 = 0;
            do {
                v1 = (void *)v1 - 8;
                *(uint64_u *)v1 = 0;
                v7 = v7 + 1;
            } while (v6 != v7);
            v4 = v4 - v7;
        }
        if (v3 < 7) goto continue_b10;
        v8 = 0;
        do {
            v9 = (void *)v1 + (v8 << 3);
            *(uint64_u *)(v9 - 8) = 0;
            *(uint64_u *)(v9 - 16) = 0;
            *(uint64_u *)(v9 - 24) = 0;
            *(uint64_u *)(v9 - 32) = 0;
            *(uint64_u *)(v9 - 40) = 0;
            *(uint64_u *)(v9 - 48) = 0;
            *(uint64_u *)(v9 - 56) = 0;
            *(uint64_u *)(v9 - 64) = 0;
            v8 = v8 - 8;
        } while (-v4 != v8);
    continue_b10:
        free(v5, v1, v3) /* likely */;
        class_142002818__dtor((struct class_142002818 *)a2, __noarg, __noarg, __noarg) /* likely */;
        a2 = (void *)a2 + 160;
        v1 = (struct s_1400f35b0_1 *)__clobbered_rdx;
    } while (a2 != a3);
    return;
}
