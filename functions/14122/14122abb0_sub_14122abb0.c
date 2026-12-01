/* sub_14122abb0 @ 0x14122abb0
 * 587 bytes, 43 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122abc5 __chkstk
 *   0x14122aca9 ordinal_56 (import)
 *   0x14122acc5 ordinal_15 (import)
 *   0x14122ace0 sub_14122b630
 *   0x14122ad0b strcpy_s (import)
 *   0x14122ad44 ordinal_51 (import)
 *   0x14122ad65 strchr (import)
 *   0x14122ad7a ordinal_111 (import)
 *   0x14122ada6 ordinal_11 (import)
 *   0x14122adc7 strcpy_s (import)
 *   0x14122adde __security_check_cookie
 * structure: 22 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f1a720 "%u"
 *   0x141f85558 "udp"
 * interface:
 *   signature: i32@rax sub_14122abb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122abb0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122abb0_0) == 8, "");

// 0x14122abb0 sub_14122abb0 (587 bytes)
// likely: the result (heuristic)
int32_t sub_14122abb0(struct s_14122abb0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v3, v5, v6, v7, v9, v10, v12;
    uint32_t v2, v8, v14;
    uint16_t v4;
    void *v11, *v13;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint16_t local_44;

    __chkstk();
    v1 = a5;
    v2 = a7;
    local_48 = 0x33353536;
    local_44 = 53;
    local_50 = a3;
    if (a1 == NULL || a2 < 16) {
        return 0x2afb;
    }
    if (a1->f0x0_16 != 2) {
        return 0x273f;
    }
    v3 = a6;
    if ((a3 == 0 || a4 == 0) && (v1 == 0 || v3 == 0)) {
        return 0x2af9;
    }
    if ((uint8_t)(v2 & 6) == 6) {
        return 0x2726;
    }
    if (v1 != 0 && v3 != 0) {
        v4 = a1->f0x2_16;
        if (((uint8_t)v2 & 8) == 0) {
            v5 = ((fn_t)*(uint64_u *)&g_141a4bed0)(v4, ((uint8_t)v2 & 0x10) != 0 ? (uint64_t)"udp" : 0) /* likely */;
            if (v5 != 0) {
                v6 = *(uint64_u *)v5;
                if (v6 != 0) goto L_b17;
            }
        }
        sub_14122b630(&local_48, 6, "%u", (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v4) /* likely */) /* likely */;
        v6 = (uint64_t)&local_48;
    L_b17:
        v7 = 0xffffffffffffffff;
        do {
            v7 = v7 + 1;
        } while (*(uint8_t *)(v6 + v7) != 0);
        if (v3 <= v7) {
            return 0x2afb;
        }
        strcpy_s(v1, v3, v6) /* likely */;
        a3 = local_50;
    }
    if (a3 == 0 || a4 == 0) {
        return 0;
    }
    v8 = a1->f0x4_32;
    local_58 = v8;
    if (((uint8_t)v2 & 2) != 0) {
        v9 = v8;
    } else {
        v10 = ((fn_t)*(uint64_u *)&g_141a4bed8)(&local_58, 4, 2) /* likely */;
        if (v10 != 0) {
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                if (((uint8_t)v2 & 1) == 0) {
                    v12 = 0xffffffffffffffff;
                    goto L_b37;
                }
                v13 = (void *)strchr(v11, 46) /* likely */;
                if (v13 == NULL) {
                    v12 = 0xffffffffffffffff;
                    goto L_b37;
                }
                *(uint8_t *)v13 = 0;
                v12 = 0xffffffffffffffff;
                goto L_b37;
            }
        }
        if (((uint8_t)v2 & 4) != 0) {
            v14 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
            if (v14 == 0x2af9) {
                return 0x2af9;
            }
            if (v14 == 0x2afa) {
                return 0x2afa;
            }
            if (v14 == 0x2afb) {
                return 0x2afb;
            }
            return 0x2af9;
        }
        v9 = local_58;
    }
    v11 = (void *)((fn_t)*(uint64_u *)&g_141a4bee0)(v9) /* likely */;
    v12 = 0xffffffffffffffff;
    do {
    L_b37:
        v12 = v12 + 1;
    } while (*(uint8_t *)(v11 + v12) != 0);
    if (a4 <= v12) {
        return 0x2afb;
    }
    strcpy_s(a3, a4, v11) /* likely */;
    return 0;
}
