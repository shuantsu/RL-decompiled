/* sub_1417023e0 @ 0x1417023e0
 * 428 bytes, 20 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141702409 sub_141705b00
 *   0x14170243a wcschr (import)
 *   0x14170244e wcschr (import)
 *   0x14170247b (indirect)
 *   0x141702489 (indirect)
 *   0x1417024ba sub_141212290
 *   0x1417024cb (indirect)
 *   0x1417024e2 wcsncpy (import)
 *   0x1417024f4 sub_141212290
 *   0x141702500 (indirect)
 *   0x141702509 sub_141705b00
 *   0x141702519 (indirect)
 *   0x141702527 (indirect)
 *   0x14170254d sub_141212290
 *   0x141702559 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c368 g_14200c368 addr
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8778 g_1423a8778 read 8
 * interface:
 *   signature: i32@rax sub_1417023e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417023e0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417023e0_2) == 48, "");

// 0x1417023e0 sub_1417023e0 (428 bytes)
// likely: the result (heuristic)
int32_t sub_1417023e0(void *a1, void *a2, struct s_1417023e0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13;
    void *v11;

    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    a3->f0x10_64 = 0;
    a3->f0x18_64 = 0;
    a3->f0x20_64 = 0;
    a3->f0x28_64 = 0;
    v1 = sub_141705b00(a1);
    if (v1 == 0) {
        return v1 + 27;
    }
    v2 = wcschr(v1, 92) /* likely */;
    if (v2 != 0) {
        v3 = v2 + 2;
        v4 = (int64_t)(v2 - v1) >> 1;
        v5 = v1;
    } else {
        v6 = wcschr(v1, (uint32_t)(v2 + 47)) /* likely */;
        if (v6 != 0) {
            v3 = v6 + 2;
            v4 = (int64_t)(v6 - v1) >> 1;
            v5 = v1;
        } else {
            v3 = v1;
            v4 = 0;
            v5 = (uint64_t)&g_14200c368;
        }
    }
    v7 = ((fn_t)*(uint64_u *)&g_1423a8778)(v3) /* likely */;
    if (v7 != 0) {
        a3->f0x0_64 = v7;
        v8 = 0xffffffffffffffff;
        do {
            v8 = v8 + 1;
        } while (*(uint16_u *)(v7 + (v8 << 1)) != 0);
        v9 = sub_141212290(v8);
        v10 = v4 << 1;
        a3->f0x8_32 = v9;
        v11 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v10 + 2) /* likely */;
        if (v11 == NULL) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
            return 27;
        }
        wcsncpy(v11, v5, v4) /* likely */;
        *(uint16_u *)(v11 + v10) = 0;
        a3->f0x10_64 = (uint64_t)v11;
        a3->f0x18_32 = (uint32_t)sub_141212290(v4);
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        v1 = sub_141705b00(a2);
        if (v1 == 0) {
            return 27;
        }
        v12 = ((fn_t)*(uint64_u *)&g_1423a8778)(v1) /* likely */;
        if (v12 != 0) {
            a3->f0x20_64 = v12;
            v13 = 0xffffffffffffffff;
            do {
                v13 = v13 + 1;
            } while (*(uint16_u *)(v12 + (v13 << 1)) != 0);
            a3->f0x28_32 = (uint32_t)sub_141212290(v13);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
            a3->f0x2c_32 = 2;
            return 0;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        return 27;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return 27;
}
