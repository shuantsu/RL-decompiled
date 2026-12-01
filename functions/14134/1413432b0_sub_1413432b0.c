/* sub_1413432b0 @ 0x1413432b0
 * 330 bytes, 5 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413432c2 __chkstk
 *   0x141343385 sub_1412d1cd0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413432b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413432b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413432b0_0) == 64, "");

// 0x1413432b0 sub_1413432b0 (330 bytes)
// likely: the result (heuristic)
int32_t sub_1413432b0(struct s_1413432b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5, v6;
    uint8_t v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    __chkstk();
    v1 = (a1->f0x3c_8 & 0x40) != 0 ? a4 : a4 << 3;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (uint8_t)v2 & 7;
            v4 = v2 >> 3;
            shadow_0 = -(int32_t)(((uint8_t)shl32(1, (uint8_t)(7 - v3)) & *(uint8_t *)(v4 + a3)) != 0) & 0x80;
            sub_1412d1cd0(&shadow_0, &shadow_3, 1, 1, (void *)a1 + 192, (void *)a1 + 320, (void *)a1 + 448, (void *)a1 + 148, (a1->f0x3c_32 >> 1) & 1);
            v5 = v4 + shadow_1;
            v6 = v2 + 1;
            *(uint8_t *)v5 = (~(uint8_t)ashr32(128, (uint8_t)((uint32_t)v2 & 7)) & *(uint8_t *)v5) | lshr8(shadow_3 & 0x80, v3);
            v2 = v6;
            a3 = shadow_2;
        } while (v2 < v1);
    }
    return 1;
}
