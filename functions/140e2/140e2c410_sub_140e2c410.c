/* sub_140e2c410 @ 0x140e2c410
 * 740 bytes, 41 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2c469 sub_140324c10
 *   0x140e2c48a memcpy (import)
 *   0x140e2c49e (indirect)
 *   0x140e2c4b0 sub_140324820
 *   0x140e2c4e6 sub_140396550
 *   0x140e2c51f (indirect)
 *   0x140e2c529 ordinal_8 (import)
 *   0x140e2c534 ordinal_9 (import)
 *   0x140e2c546 sub_140bdae20
 *   0x140e2c54e ordinal_8 (import)
 *   0x140e2c55b ordinal_9 (import)
 *   0x140e2c580 (indirect)
 *   0x140e2c5ab sub_140396550
 *   0x140e2c5ba (indirect)
 *   0x140e2c5e9 sub_140396550
 *   0x140e2c5fb (indirect)
 *   0x140e2c61a (indirect)
 *   0x140e2c626 ordinal_15 (import)
 *   0x140e2c635 ordinal_15 (import)
 *   0x140e2c63e ordinal_9 (import)
 *   0x140e2c651 ordinal_15 (import)
 *   0x140e2c660 ordinal_15 (import)
 *   0x140e2c671 (indirect)
 *   0x140e2c69b sub_140396550
 *   0x140e2c6a8 ordinal_9 (import)
 *   0x140e2c6bd (indirect)
 *   0x140e2c6e3 __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e5e650 u"UdpPingBeacon"
 *   0x141e5e670 u"%s could not create Socket"
 *   0x141e5e6a8 u"%s SetReuseAddr failed"
 *   0x141e5e6d8 u"%s could not bind to port %d"
 *   0x141e5e718 u"%s could not bind port"
 *   0x141e5e748 u"%s could not set NonBlocking"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e5e920 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140e2c410(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_140e2c410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c410_32) == 40, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2c410 sub_140e2c410 (740 bytes)
// likely: the result (heuristic)
uint64_t sub_140e2c410(struct class_141e5e920 *this, uint32_t a2)
{
    uint64_t v1, v2, v5, v8, v9, v10, v11, v13, v14, v17, v19, v21, v22, v23;
    int32_t v3, v12;
    void *v4, *v6, *v15;
    uint32_t v7, v16, v18, v20;
    uint64_t local_78;
    uint8_t local_70[8];
    uint16_t local_68;
    uint16_t local_66;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[12];
    uint32_t local_3c;

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 32);
    local_78 = 0;
    *(uint32_u *)local_70 = 14;
    *(uint32_u *)&local_70[4] = 14;
    v2 = sub_140324c10(0, 28, 8) /* likely */;
    local_78 = v2;
    v3 = *(uint32_u *)local_70;
    if (v3 != 0) {
        memcpy(v2, u"UdpPingBeacon", (int64_t)v3 << 1) /* likely */;
    }
    v4 = (void *)((fn_t)v1)(*(uint64_u *)&g_14250ade0, &local_78, 0) /* likely */;
    *(uint64_u *)local_70 = 0;
    v5 = local_78;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_78 = 0;
    }
    if (v4 != NULL) {
        local_60 = 0;
        local_68 = 2;
        *(uint128_u *)local_58 = 0;
        *(uint16_u *)local_58 = 2;
        v6 = *(ptr_u *)&g_14250ade0;
        if ((uint32_t)VCALL(v6, 15)(v6, *(uint64_u *)&g_1422b1420, local_58) /* likely */ == 1) {
            *(uint32_u *)&local_58[4] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(0) /* likely */;
            *(uint16_u *)&local_58[2] = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
        }
        sub_140bdae20(local_48, local_58);
        local_64 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(local_3c) /* likely */;
        local_66 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)a2) /* likely */;
        if (a2 == 0) {
            v7 = 0;
            for (;;) {
                v8 = VCALL(v4, 3)(v4, &local_68) /* likely */;
                v9 = local_66;
                if ((uint32_t)v8 == 1) {
                    if ((uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v9) /* likely */ == 0) {
                        v10 = VCALL(v4, 28)(v4) /* likely */;
                    } else {
                        v10 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(local_66) /* likely */;
                    }
                    if ((uint32_t)v10 == 0) break;
                    local_66 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)v10) /* likely */;
                    goto L_b35;
                }
                if ((uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v9) /* likely */ == 0) break;
                v11 = ((fn_t)*(uint64_u *)&g_141a4be60)(local_66) /* likely */;
                local_66 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint32_t)(v11 + 1)) /* likely */;
                v12 = v7 + 1;
                if (v12 >= 20) break;
                v7 = v12;
            }
            if (this->f0x10_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = this->f0x8_64;
            }
            v14 = (uint64_t)u"%s could not bind port";
            sub_140396550(*(uint64_u *)&g_1423b8e70, 213, v14, v13) /* likely */;
            v15 = *(ptr_u *)&g_14250ade0;
            VCALL(v15, 9)(v15, v4) /* likely */;
            return 0;
        }
        v16 = (uint32_t)VCALL(v4, 21)(v4, 1) /* likely */;
        if (v16 == 0) {
            if (this->f0x10_32 == v16) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = this->f0x8_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s SetReuseAddr failed", v17) /* likely */;
        }
        v18 = (uint32_t)VCALL(v4, 3)(v4, &local_68) /* likely */;
        if (v18 == 0) {
            if (this->f0x10_32 == v18) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = this->f0x8_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s could not bind to port %d", v19, a2) /* likely */;
            v15 = *(ptr_u *)&g_14250ade0;
            VCALL(v15, 9)(v15, v4) /* likely */;
            return 0;
        }
    L_b35:
        v20 = (uint32_t)VCALL(v4, 19)(v4, 1) /* likely */;
        if (v20 == 0) {
            if (this->f0x10_32 == v20) {
                v21 = (uint64_t)&g_141a682c0;
                v22 = (uint64_t)u"%s could not set NonBlocking";
            } else {
                v21 = this->f0x8_64;
                v22 = (uint64_t)u"%s could not set NonBlocking";
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 213, v22, v21) /* likely */;
            v15 = *(ptr_u *)&g_14250ade0;
            VCALL(v15, 9)(v15, v4) /* likely */;
            return 0;
        }
    } else {
        if (this->f0x10_32 == (uint32_t)(uint64_t)v4) {
            v23 = (uint64_t)&g_141a682c0;
        } else {
            v23 = this->f0x8_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s could not create Socket", v23) /* likely */;
        v4 = NULL;
    }
    return (uint64_t)v4;
}
