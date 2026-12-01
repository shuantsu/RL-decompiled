/* sub_140e97440 @ 0x140e97440
 * 185 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e97480 (indirect)
 *   0x140e97492 sub_1405b0530
 *   0x140e974c3 sub_140d87340
 *   0x140e974e0 (indirect)
 *   0x140e974eb __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141ef11b0 g_141ef11b0 stored
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140e97440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e97440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e97440_1) == 48, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

// 0x140e97440 sub_140e97440 (185 bytes)
// likely: that there is no result (heuristic)
void sub_140e97440(uint64_t a1, struct s_140e97440_1 *a2)
{
    void *v1, *v2, *v6;
    uint64_t v3, v5;
    struct s_1405b0530_0 *v4;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_20;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = *(ptr_u *)&g_1424ffc98;
    local_68 = 0;
    v5 = sub_1405b0530(v4, 0);
    if (v5 != 0) {
        local_50 = a1;
        local_58 = (uint64_t)&g_141ef11b0;
        local_20 = (uint64_t)&local_58;
        sub_140d87340(&local_58, v5 + 128);
        v6 = (void *)local_20;
        if (v6 != NULL) {
            VCALL(v6, 4)(v6, (void *)v6 != &local_58) /* likely */;
        }
    }
    return;
}
