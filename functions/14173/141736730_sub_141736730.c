/* sub_141736730 @ 0x141736730
 * 165 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141736736 getenv (import)
 *   0x141736754 _errno (import)
 *   0x141736768 strtol (import)
 *   0x141736770 _errno (import)
 *   0x141736793 isspace (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141736730()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141736730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736730_32) == 2, "");

// 0x141736730 sub_141736730 (165 bytes)
// likely: the result (heuristic)
int32_t sub_141736730(void)
{
    void *v1, *v3;
    uint64_t v2, v6;
    uint8_t v4;
    int8_t v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)getenv() /* likely */;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    shadow_1 = 0;
    *(uint32_u *)_errno() /* likely */ = 0;
    v2 = strtol(v1, &shadow_1, 10) /* likely */;
    if (*(uint32_u *)_errno() /* likely */ == 34) {
        return 0xffffffff;
    }
    if ((int32_t)v2 < 0) {
        return 0xffffffff;
    }
    v3 = (void *)shadow_1;
    if (v3 == v1) {
        return 0xffffffff;
    }
    v4 = *(uint8_t *)v3;
    v5 = v4;
    while (v4 != 0) {
        if ((uint32_t)isspace((uint32_t)v5) /* likely */ == 0) {
            return 0xffffffff;
        }
        v6 = shadow_1 + 1;
        shadow_1 = v6;
        v4 = *(uint8_t *)v6;
        v5 = v4;
    }
    return v2;
}
