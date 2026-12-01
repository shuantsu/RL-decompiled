/* sub_141343150 @ 0x141343150
 * 352 bytes, 7 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134315d __chkstk
 *   0x14134320b sub_1412d1a50
 *   0x141343290 sub_1412d1a50
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141343150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141343150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141343150_0) == 116, "");

// 0x141343150 sub_141343150 (352 bytes)
// likely: the result (heuristic)
int32_t sub_141343150(struct s_141343150_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a1->f0x70_32;
    shadow_0 = v1;
    v2 = (void *)a1 + 148;
    if (a4 < 0x40000000) {
        v3 = v1;
    } else {
        v4 = a4 >> 30;
        shadow_3 = a4 + v4 * 0xffffffffc0000000;
        do {
            sub_1412d1a50(a3, a2, 0x40000000, (void *)a1 + 192, (void *)a1 + 320, (void *)a1 + 448, v2, &shadow_0, (a1->f0x3c_32 >> 1) & 1);
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = (void *)((uint64_t)a2 + 0x40000000);
            v4 = v4 - 1;
        } while (v4 != 0);
        a4 = shadow_3;
        v3 = shadow_0;
    }
    if (a4 != 0) {
        sub_1412d1a50(a3, a2, (uint32_t)a4, (void *)a1 + 192, (void *)a1 + 320, (void *)a1 + 448, v2, &shadow_0, (a1->f0x3c_32 >> 1) & 1);
        v3 = shadow_0;
    }
    a1->f0x70_32 = v3;
    return 1;
}
