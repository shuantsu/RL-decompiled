/* sub_141342ff0 @ 0x141342ff0
 * 340 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141343001 __chkstk
 *   0x1413430ab sub_1412d2500
 *   0x141343124 sub_1412d2500
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141342ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141342ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342ff0_0) == 116, "");

struct s_1412cee40_1; /* likely: accessed elsewhere (types.h) */

// 0x141342ff0 sub_141342ff0 (340 bytes)
// likely: the result (heuristic)
int32_t sub_141342ff0(struct s_141342ff0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v3;
    void *v2;
    struct s_1412cee40_1 *v4;
    uint64_t v5, v6;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    __chkstk();
    v1 = a1->f0x70_32;
    shadow_3 = v1;
    v2 = (void *)a1 + 148;
    if (a4 < 0x40000000) {
        v3 = v1;
    } else {
        local_48 = (uint64_t)a1 + 192;
        v4 = (struct s_1412cee40_1 *)local_48;
        v5 = a4 >> 30;
        v6 = v5;
        do {
            sub_1412d2500(a3, a2, 0x40000000, v4, (void *)a1 + 320, (void *)a1 + 448, v2, &shadow_3);
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = a2 + 0x40000000;
            v6 = v6 - 1;
        } while (v6 != 0);
        a4 = a4 + v5 * 0xffffffffc0000000;
        a1 = (struct s_141342ff0_0 *)shadow_0;
        v3 = shadow_3;
    }
    if (a4 != 0) {
        sub_1412d2500(a3, a2, (uint32_t)a4, (void *)a1 + 192, (void *)a1 + 320, (void *)a1 + 448, v2, &shadow_3);
        v3 = shadow_3;
    }
    a1->f0x70_32 = v3;
    return 1;
}
