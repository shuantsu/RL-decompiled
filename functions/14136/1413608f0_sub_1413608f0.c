/* sub_1413608f0 @ 0x1413608f0
 * 584 bytes, 24 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141360900 __chkstk
 *   0x141360a63 sub_141360b40
 *   0x141360a97 memcpy (import)
 *   0x141360ad9 __security_check_cookie
 *   0x141360b2f (indirect)
 * structure: 12 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a0ea8 g_1423a0ea8 read|addr|indexed 4
 *   0x1423a0f80 g_1423a0f80 read|addr|indexed 8
 * interface:
 *   signature: void sub_1413608f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413608f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413608f0_2) == 16, "");

struct s_1413608f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413608f0_0) == 16, "");

struct s_1413608f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413608f0_32) == 32, "");

// 0x1413608f0 sub_1413608f0 (584 bytes)
// likely: that there is no result (heuristic)
void sub_1413608f0(struct s_1413608f0_0 *a1, void *a2, struct s_1413608f0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v24;
    void *v3, *v7, *v10;
    uint128_t v4;
    struct s_1413608f0_32 *v11;
    uint64_t v18, v21, v22, v23;
    uint32_t local_2068;
    uint64_t local_2060;
    uint8_t local_2058[8192];

    __chkstk();
    v1 = a3->f0x0_32;
    v2 = a5;
    v3 = (void *)a6;
    local_2068 = v1;
    local_2060 = a4;
    v4 = 8192 / (uint128_t)v1;
    if ((uint128_t)(uint64_t)v4 != v4) __trap("de");
    if (v2 == 0) {
        return;
    }
    v5 = (uint64_t)v4;
    v6 = v2;
    for (;;) {
        v7 = (void *)a3->f0x8_64;
        v8 = v5 > v6 ? v6 : v5;
        if (*(uint32_u *)(v7 + 4) == 0) goto continue_b17;
        for (;;) {
            v9 = *(uint32_u *)(v7 + 4);
            if ((((v9 & 0xf0) - 112) & 0xffffffef) == 0) goto continue_b15;
            v10 = (void *)a1->f0x8_64;
            v11 = *(ptr_u *)(g_1423a0f80 + ((uint64_t)((uint32_t)((uint64_t)v9 >> 8) & 0xf) << 3));
            v12 = *(uint32_u *)(v10 + 4);
            if (v12 != 0) {
                v13 = v12;
                while ((v13 & 0xff00) != (v9 & 0xff00)) {
                    v14 = *(uint32_u *)(v10 + 12);
                    v10 = v10 + 8;
                    if (v14 == 0) break;
                    v13 = v14;
                }
            }
            v15 = v11->f0x4_32;
            v16 = *(uint32_u *)(v10 + 4);
            v17 = v15;
            while (v17 != 0) {
                if (((v9 & 0x10000) == 0 && v16 != v11->f0x0_32) || (v11->f0x8_32 & v9) != v17) goto continue_141360a18;
                if (v3 == NULL) {
                    v18 = 0;
                } else {
                    v18 = *(uint64_u *)v3;
                }
                ((fn_t)v11->f0x10_64)(v10, v7, a2, a1->f0x0_32, *(uint32_u *)v10, local_2058, a3->f0x0_32, *(uint32_u *)v7, v8, v18) /* likely */;
                goto continue_b15;
            continue_141360a18:
                v19 = v11->f0x1c_32;
                v11 = (void *)v11 + 24;
                v17 = v19;
            }
            v20 = *(uint32_u *)(v10 + 4);
            sub_141360b40(a2 + *(uint32_u *)v10, a1->f0x0_32, local_2058 + *(uint32_u *)v7, a3->f0x0_32, *(uint32_u *)(g_1423a0ea8 + ((uint64_t)(((v20 >> 4) & 0xf) - 1) << 2)) * (v20 & 0xf), v8);
        continue_b15:
            if (*(uint32_u *)(v7 + 12) != 0) {
                v7 = v7 + 8;
            } else {
                break;
            }
        }
        v6 = a5;
    continue_b17:
        v21 = local_2060;
        v22 = v8 * local_2068;
        memcpy(v21, local_2058, v22) /* likely */;
        v23 = a1->f0x0_32 * v8;
        local_2060 = v21 + v22;
        v24 = v6 - v8;
        a5 = v24;
        if (v6 != v8) {
            v5 = v8;
            v6 = v24;
            a2 = a2 + v23;
        } else {
            break;
        }
    }
    return;
}
