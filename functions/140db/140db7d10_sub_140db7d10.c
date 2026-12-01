/* sub_140db7d10 @ 0x140db7d10
 * 325 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db7d36 memset (import)
 *   0x140db7d3b ordinal_680 (import)
 *   0x140db7d55 sub_140dbda30
 *   0x140db7d85 (indirect)
 *   0x140db7d9c (indirect)
 *   0x140db7db6 (indirect)
 *   0x140db7dc9 (indirect)
 *   0x140db7ddd wcscpy_s (import)
 *   0x140db7e24 (indirect)
 *   0x140db7e35 (indirect)
 *   0x140db7e47 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140db7d10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db7d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7d10_0) == 276, "");

// 0x140db7d10 sub_140db7d10 (325 bytes)
// likely: the result (heuristic)
struct s_140db7d10_0 *sub_140db7d10(struct s_140db7d10_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v6, *v7, *v8;
    int32_t v3;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[256];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    memset(a1, 0, 276) /* likely */;
    a1->f0x110_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4b9b0)() /* likely */;
    local_150 = 0;
    sub_140dbda30(&local_150) /* likely */;
    v1 = (void *)local_150;
    if (v1 != NULL) {
        local_158 = 0;
        v2 = *(ptr_u *)v1;
        local_158 = 0;
        v3 = (uint32_t)VTCALL(v2, 7)(v1, 0, &local_158) /* likely */;
        if (v3 != -2005270526) {
            if (v3 > -1) {
                v4 = (void *)local_158;
                if ((int32_t)VCALL(v4, 8)(v4, local_148) /* likely */ >= 0) {
                    wcscpy_s(a1, 128, local_148) /* likely */;
                    a1->f0x100_32 = local_48;
                    a1->f0x104_32 = local_44;
                    a1->f0x108_32 = local_40;
                    a1->f0x10c_32 = local_3c;
                }
                v5 = (void *)local_158;
                if (v5 != NULL) {
                    VCALL(v5, 2)(v5) /* likely */;
                }
            } else {
                v6 = (void *)local_158;
                if (v6 != NULL) {
                    VCALL(v6, 2)(v6) /* likely */;
                }
            }
        } else {
            v7 = (void *)local_158;
            if (v7 != NULL) {
                VCALL(v7, 2)(v7) /* likely */;
            }
        }
        v8 = (void *)local_150;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8) /* likely */;
        }
    }
    return a1;
}
