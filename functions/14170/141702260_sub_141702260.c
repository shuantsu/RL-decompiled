/* sub_141702260 @ 0x141702260
 * 372 bytes, 22 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417022aa sub_1417019d0
 *   0x1417022d9 sub_1417091c0
 *   0x1417022f2 sub_1416ec160
 *   0x141702303 sub_141705b00
 *   0x141702317 (indirect)
 *   0x141702329 (indirect)
 *   0x14170234a sub_141212290
 *   0x141702355 (indirect)
 *   0x14170236a sub_1417019d0
 *   0x1417023a0 (indirect)
 *   0x1417023ba __security_check_cookie
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420670f0 "realm"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8778 g_1423a8778 read 8
 * interface:
 *   signature: i32@rax sub_141702260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141702260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702260_1) == 28, "");

// 0x141702260 sub_141702260 (372 bytes)
// likely: the result (heuristic)
int32_t sub_141702260(void *a1, struct s_141702260_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    uint8_t v2, v3, v8, v9;
    uint64_t local_528;
    uint8_t local_518[256];
    uint8_t local_418[1024];

    v1 = a2->f0x10_64;
    local_528 = (uint64_t)a1;
    if (v1 != 0) {
        if (a2->f0x18_32 != 0) {
            return 0;
        }
    }
    for (;;) {
        v2 = *(uint8_t *)a1;
        v3 = v2;
        while (v2 != 0) {
            v4 = sub_1417019d0(v3);
            a1 = (void *)local_528;
            if ((uint32_t)v4 == 0) break;
            a1 = a1 + 1;
            local_528 = (uint64_t)a1;
            v2 = *(uint8_t *)a1;
            v3 = v2;
        }
        if ((uint8_t)sub_1417091c0(a1, local_518, local_418, &local_528) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1416ec160(local_518, "realm") != 0) {
            v5 = sub_141705b00(local_418);
            if (v5 == 0) break;
            v6 = ((fn_t)*(uint64_u *)&g_1423a8778)(v5) /* likely */;
            if (v6 == 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
                break;
            }
            ((fn_t)*(uint64_u *)&g_1423a8758)(a2->f0x10_64) /* likely */;
            a2->f0x10_64 = v6;
            v7 = 0xffffffffffffffff;
            do {
                v7 = v7 + 1;
            } while (*(uint16_u *)(v6 + (v7 << 1)) != 0);
            a2->f0x18_32 = (uint32_t)sub_141212290(v7);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
        }
        a1 = (void *)local_528;
        for (;;) {
            v8 = *(uint8_t *)a1;
            if (v8 == 0) break;
            v9 = v8;
            v10 = sub_1417019d0(v9);
            a1 = (void *)local_528;
            if ((uint32_t)v10 == 0) break;
            a1 = a1 + 1;
            local_528 = (uint64_t)a1;
        }
        if (*(uint8_t *)a1 == 44) {
            a1 = a1 + 1;
            local_528 = (uint64_t)a1;
        }
    }
    return 27;
}
