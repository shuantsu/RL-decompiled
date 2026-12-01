/* sub_1409bfe30 @ 0x1409bfe30
 * 427 bytes, 24 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bfe4f sub_1404909d0
 *   0x1409bfe6c sub_140324c10
 *   0x1409bfe85 sub_140494f90
 *   0x1409bfe91 sub_1409ac6e0
 *   0x1409bfea0 sub_14037a890
 *   0x1409bfec4 sub_14038f7b0
 *   0x1409bfed9 sub_140324820
 *   0x1409bfeeb sub_14038f7b0
 *   0x1409bfefa sub_14037a890
 *   0x1409bff09 sub_1404f8510
 *   0x1409bff18 sub_1404f8050
 *   0x1409bff30 sub_1404f7d60
 *   0x1409bff48 sub_1404f8860
 *   0x1409bff60 sub_140509e50
 *   0x1409bff8f (indirect)
 *   0x1409bffad (indirect)
 *   0x1409bffc3 sub_1409b8090
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250029c g_14250029c read 4
 * interface:
 *   signature: void sub_1409bfe30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bfe30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bfe30_1) == 84, "");

struct s_1409bfe30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[40];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[84];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bfe30_0) == 180, "");

struct s_14037a890_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f8050_0; /* likely: accessed elsewhere (types.h) */

// 0x1409bfe30 sub_1409bfe30 (427 bytes)
// likely: that there is no result (heuristic)
void sub_1409bfe30(struct s_1409bfe30_0 *a1, struct s_1409bfe30_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    int32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 16;
    sub_1404909d0(a2, v1);
    if (a2->f0x18_32 != 0) {
        v2 = a1->f0x50_64;
        if (v2 != 0) {
            a1->f0x50_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
        a1->f0x58_32 = 0;
        sub_140494f90(v1, a1->f0x18_32 - a1->f0x44_32, 0);
    }
    sub_1409ac6e0(a2, (void *)a1 + 104);
    sub_14037a890(a2, (void *)a1 + 144) /* likely */;
    if (a2->f0x1c_32 == 0 || *(uint32_u *)&g_14250029c == 0) {
        sub_14038f7b0(a2, (void *)a1 + 160);
    } else {
        local_28 = 0;
        local_20 = 0;
        sub_14038f7b0(a2, &local_28);
        local_20 = 0;
        v3 = local_28;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    }
    sub_1404f8050(sub_1404f8510(sub_14037a890(a2, (void *)a1 + 184) /* likely */, (void *)a1 + 200), (void *)a1 + 216);
    if ((int32_t)a2->f0x8_32 >= 631) {
        sub_1404f7d60(a2, (void *)a1 + 232);
    }
    if ((int32_t)a2->f0x8_32 >= 714) {
        sub_1404f8860(a2, (void *)a1 + 248);
    }
    if ((int32_t)a2->f0x8_32 >= 656) {
        sub_140509e50((void *)a1 + 264, a2);
    }
    *(uint32_u *)shadow_0 = a1->f0xb0_32;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
    } else {
        v4 = (uint64_t)&shadow_0[3];
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    a1->f0xb0_32 = *(uint32_u *)shadow_0;
    if (a2->f0x18_32 != 0) {
        sub_1409b8090(a1);
    }
    return;
}
