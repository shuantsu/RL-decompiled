/* sub_140bd0f00 @ 0x140bd0f00
 * 445 bytes, 23 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd0f0c __chkstk
 *   0x140bd0f57 (indirect)
 *   0x140bd0f78 (indirect)
 *   0x140bd0fa3 (indirect)
 *   0x140bd0fea sub_1402d7bd0
 *   0x140bd1006 sub_140324c10
 *   0x140bd105a memcpy (import)
 *   0x140bd108a sub_140c1b0d0
 *   0x140bd10aa __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250ac74 g_14250ac74 read 4
 * interface:
 *   signature: void sub_140bd0f00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd0f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0f00_1) == 48, "");

struct s_140bd0f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[64];
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0f00_0) == 712, "");

// 0x140bd0f00 sub_140bd0f00 (445 bytes)
// likely: that there is no result (heuristic)
void sub_140bd0f00(struct s_140bd0f00_0 *a1, struct s_140bd0f00_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v13, v16, v17;
    uint32_t v8;
    int32_t v9, v10, v11, v12, v14, v15, v18, v19;
    int64_t v20;
    uint8_t local_1068[32];
    uint32_t local_1048;
    uint8_t local_1038[4096];

    __chkstk();
    v1 = (void *)a2->f0x28_64;
    local_1048 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_1048) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_1038) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = local_1048;
    if (*(uint32_u *)&g_14250ac74 == 0 || a1->f0x270_64 == 0) {
        *(uint32_u *)a3 = 0;
    } else {
        v9 = a1->f0x2c0_32;
        v10 = a1->f0x2c4_32;
        v11 = v9 + v8;
        a1->f0x2c0_32 = v11;
        if (v11 > v10) {
            v12 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 1);
            a1->f0x2c4_32 = v12;
            v13 = a1->f0x2b8_64;
            if (v13 != 0 || v12 >= 1) {
                a1->f0x2b8_64 = sub_140324c10(v13, (uint32_t)v12, 8) /* likely */;
            }
        }
        if ((int32_t)v8 < 1 || v8 < 16) {
            v14 = 0;
        } else {
            v15 = v8 - 1;
            v16 = v9 + a1->f0x2b8_64;
            v17 = v15 + v9 + a1->f0x2b8_64;
            if ((v16 > (uint64_t)local_1038 + v15 || v17 < (uint64_t)local_1038) && (v16 > (uint64_t)&a1->f0x2b8_64 || v17 < (uint64_t)&a1->f0x2b8_64)) {
                memcpy(v16, local_1038, (int64_t)(int32_t)v8) /* likely */;
                v18 = 0;
                do {
                    v19 = v18 + 1;
                    v18 = v19;
                } while (v18 < (int32_t)v8);
                v14 = v19;
            } else {
                v14 = 0;
            }
        }
        if (v14 < (int32_t)v8) {
            v20 = v14;
            do {
                *(uint8_t *)(a1->f0x2b8_64 + v9 + v20) = *(uint8_t *)(local_1068 + v20 + 48);
                v20 = v20 + 1;
            } while (v20 < (int32_t)v8);
        }
        sub_140c1b0d0(a1);
        *(uint32_u *)a3 = v8;
    }
    return;
}
