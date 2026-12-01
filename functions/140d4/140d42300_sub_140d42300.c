/* sub_140d42300 @ 0x140d42300
 * 295 bytes, 9 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4233e sub_140398300
 *   0x140d4234c sub_1402d5820
 *   0x140d42361 sub_140324820
 *   0x140d42383 sub_14038e7a0
 *   0x140d42398 sub_14038e7a0
 *   0x140d423af (indirect)
 *   0x140d423d4 sub_14038f780
 *   0x140d423ff sub_14038f780
 *   0x140d4240f __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e116d0 u"%s=%s"
 * globals:
 *   0x14250dd58 g_14250dd58 read 8
 * interface:
 *   signature: void sub_140d42300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d5820_0; /* likely: accessed elsewhere (types.h) */

struct s_140d42300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42300_32) == 168, "");

struct s_140d42300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42300_33) == 136, "");

struct s_140d42300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42300_34) == 136, "");

// 0x140d42300 sub_140d42300 (295 bytes)
// likely: that there is no result (heuristic)
void sub_140d42300(void *a1, void *a2, struct s_1402d5820_0 *a3)
{
    uint64_t v1, v2, v3;
    struct s_140d42300_34 *v4;
    void *v5, *v6;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_148[128];
    uint64_t local_c8;
    uint8_t local_b8[128];
    uint64_t local_38;

    sub_140398300(&local_168, u"%s=%s", a1, a2) /* likely */;
    sub_1402d5820(a3, &local_168);
    local_160 = 0;
    v1 = local_168;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd58 + 160);
    v3 = *(uint64_u *)(sub_14038e7a0(local_b8, a2) + 128);
    v4 = (struct s_140d42300_34 *)sub_14038e7a0(local_148, a1);
    ((fn_t)v2)(*(uint64_u *)&g_14250dd58, v4->f0x80_64, v3) /* likely */;
    v5 = (void *)local_c8;
    if (v5 != NULL) {
        *(uint8_t *)v5 = 0;
        if (local_c8 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    v6 = (void *)local_38;
    if (v6 != NULL) {
        *(uint8_t *)v6 = 0;
        if (local_38 != (uint64_t)local_b8) {
            sub_14038f780();
        }
    }
    return;
}
