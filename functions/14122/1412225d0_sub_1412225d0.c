/* sub_1412225d0 @ 0x1412225d0
 * 405 bytes, 37 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412225da __chkstk
 *   0x1412225fa (indirect)
 *   0x1412226de sub_1412382c0
 *   0x1412226fe sub_141244300
 *   0x141222754 memcpy (import)
 * structure: 17 ifs, 1 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412225d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412225d0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1412225d0_32 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412225d0_3) == 36, "");

struct s_1412225d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412225d0_32) == 56, "");

struct s_1412225d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412225d0_33) == 32, "");

// 0x1412225d0 sub_1412225d0 (405 bytes)
// likely: the result (heuristic)
uint64_t sub_1412225d0(void *a1, uint64_t a2, void *a3, struct s_1412225d0_3 *a4)
{
    struct s_1412225d0_32 *v1;
    uint64_t v2, v13;
    uint8_t v3, v11;
    struct s_1412225d0_33 *v4, *v7, *v14, *v16;
    uint32_t v5, v6, v8, v9, v10, v12, v15;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    __chkstk();
    v1 = (struct s_1412225d0_32 *)a4->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_64;
        if (v2 != 0) {
            return ((fn_t)v2)() /* likely */;
        }
    }
    v3 = a4->f0x0_8;
    if (v3 != 0 || a4->f0x4_32 != 1) {
        v4 = *(ptr_u *)a1;
        if (v4 == NULL) {
            return 0xffffffff;
        }
        if (v3 == 5) {
            v5 = v4->f0x4_32;
            *(uint32_u *)a3 = v5;
            v6 = v5;
            goto L_b11;
        }
    }
    if (a4->f0x4_32 != -4) {
        v6 = *(uint32_u *)a3;
    } else {
        v7 = *(ptr_u *)a1;
        v8 = v7->f0x0_32;
        *(uint32_u *)a3 = v8;
        v6 = v8;
        a1 = (void *)v7 + 8;
    }
L_b11:
    v9 = v6 - 1;
    if (v9 <= 9) {
        switch ((int64_t)(int32_t)v9) {
        case 0:
            v10 = *(uint32_u *)a1;
            if (v10 == -1) {
                return 0xffffffff;
            }
            v11 = v10;
            if (a4->f0x4_32 != -4) {
                if (v10 != 0 && (int32_t)a4->f0x20_32 > 0) {
                    return 0xffffffff;
                }
                if (v10 == 0) {
                    if (a4->f0x20_32 == v10) {
                        return 0xffffffff;
                    }
                    v11 = 0;
                }
            }
            shadow_3 = v11;
            v12 = 1;
            v13 = (uint64_t)&shadow_3;
            goto L_b32;
        case 1: case 9:
            return sub_141244300(*(uint64_u *)a1, a2 == 0 ? 0 : (uint64_t)&shadow_1);
        case 2:
            return sub_1412382c0(*(uint64_u *)a1, a2 == 0 ? 0 : (uint64_t)&shadow_1);
        case 3: case 6: case 7: case 8:
            break;
        case 4:
            v12 = 0;
            v13 = 0;
            goto L_b32;
        case 5:
            v14 = *(ptr_u *)a1;
            v13 = v14->f0x18_64;
            v15 = v14->f0x14_32;
            if (v13 != 0 && v15 != 0) {
                v12 = v15;
                goto L_b32;
            }
            return 0xffffffff;
        default:
            __unreachable();
        }
    }
    v16 = *(ptr_u *)a1;
    if (a4->f0x20_32 == 2048 && (v16->f0x10_8 & 0x10) != 0) {
        if (a2 != 0) {
            v16->f0x8_64 = a2;
            v16->f0x0_32 = 0;
        }
        return 0xfffffffe;
    }
    v12 = v16->f0x0_32;
    v13 = v16->f0x8_64;
L_b32:
    if (a2 != 0) {
        if (v12 != 0) {
            memcpy(a2, v13, (int64_t)(int32_t)v12) /* likely */;
        }
    }
    return v12;
}
