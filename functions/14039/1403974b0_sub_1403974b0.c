/* sub_1403974b0 @ 0x1403974b0
 * 551 bytes, 36 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403974f1 sub_140324820
 *   0x140397520 sub_140324c10
 *   0x14039752e wcslen (import)
 *   0x14039754d wcsstr (import)
 *   0x1403975a0 sub_1402d7bd0
 *   0x1403975bf sub_140324c10
 *   0x140397605 sub_140324c10
 *   0x14039761c sub_140324e20
 *   0x140397634 wcsstr (import)
 *   0x140397658 sub_1402d28b0
 *   0x140397678 wcslen (import)
 *   0x14039769b sub_140324c10
 *   0x1403976ba memcpy (import)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1403974b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403974b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403974b0_1) == 16, "");

struct s_1403974b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403974b0_32) == 16, "");

// 0x1403974b0 sub_1403974b0 (551 bytes)
// likely: the result (heuristic)
int32_t sub_1403974b0(void *a1, struct s_1403974b0_1 *a2, void *a3, uint32_t a4)
{
    int32_t v1, v11, v12, v13, v14, v17, v22, v24;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v15, v16, v19, v23;
    void *v7, *v18;
    int64_t v10;
    uint32_t v20;
    struct s_1403974b0_32 *v21;

    v1 = a2->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a2->f0x0_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v6 = a2->f0x0_64;
        if (v6 != 0) {
            a2->f0x0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = *(ptr_u *)a1;
    v8 = wcslen(a3) /* likely */;
    if (v7 == NULL) {
        return a2->f0x8_32;
    }
    if ((uint32_t)v8 == 0) {
        return a2->f0x8_32;
    }
    v9 = wcsstr(v7, a3) /* likely */;
    while (v9 != 0) {
        v10 = v9 - (uint64_t)v7;
        if (a4 != 0 && ((uint64_t)v10 & 0xfffffffffffffffe) == 0) goto continue_b23;
        v11 = a2->f0x8_32;
        v12 = v11 + 1;
        a2->f0x8_32 = v12;
        v13 = a2->f0xc_32;
        if (v12 > v13) {
            v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 16);
            a2->f0xc_32 = v14;
            v15 = a2->f0x0_64;
            if (v15 != 0 || v14 >= 1) {
                a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 4), 8) /* likely */;
            }
        }
        v16 = ((int64_t)v11 << 4) + a2->f0x0_64;
        if (v16 == 0) goto continue_b23;
        v17 = (uint32_t)((uint64_t)v10 >> 1) == 0 ? 0 : (uint32_t)((v10 >> 1) + 1);
        *(uint64_u *)v16 = 0;
        v18 = (void *)(v16 + 8);
        *(uint32_u *)v18 = v17;
        *(uint32_u *)(v16 + 12) = v17;
        if (v17 < 1) {
            v19 = 0;
        } else {
            v19 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
            *(uint64_u *)v16 = v19;
        }
        v20 = *(uint32_u *)v18;
        if (v20 != 0) {
            sub_140324e20(v19, v7, v20) /* likely */;
        }
    continue_b23:
        v7 = v7 + (((v10 >> 1) + (int32_t)v8) << 1);
        v9 = wcsstr(v7, a3) /* likely */;
    }
    if (a4 != 0 && *(uint16_u *)v7 == 0) {
        return a2->f0x8_32;
    }
    v21 = (struct s_1403974b0_32 *)sub_1402d28b0(16, a2);
    if (v21 == NULL) {
        return a2->f0x8_32;
    }
    if (v7 == NULL || *(uint16_u *)v7 == 0) {
        v22 = 0;
    } else {
        v22 = (uint32_t)(wcslen(v7) /* likely */ + 1);
    }
    v21->f0x0_64 = 0;
    v21->f0x8_32 = v22;
    v21->f0xc_32 = v22;
    if (v22 < 1) {
        v23 = 0;
    } else {
        v23 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
        v21->f0x0_64 = v23;
    }
    v24 = v21->f0x8_32;
    if (v24 != 0) {
        memcpy(v23, v7, (int64_t)v24 << 1) /* likely */;
    }
    return a2->f0x8_32;
}
