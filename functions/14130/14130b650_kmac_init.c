/* kmac_init @ 0x14130b650
 * name: kmac_init (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\macs\kmac_prov.c:284-321
 * name from strings (likely, unique): "kmac_init" in providers\implementations\macs\kmac_prov.c:284-314
 * 651 bytes, 22 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130b663 __chkstk
 *   0x14130b67b sub_14028edf0
 *   0x14130b68e kmac_set_ctx_params
 *   0x14130b6a9 kmac_setkey
 *   0x14130b6ba sub_1411ab670
 *   0x14130b6c9 sub_1411f7d90
 *   0x14130b6d6 sub_1411ab670
 *   0x14130b6de sub_1411f3b30
 *   0x14130b6e7 sub_1411f1920
 *   0x14130b6ff sub_1411f1a40
 *   0x14130b70f sub_1411f1b40
 *   0x14130b722 sub_1411f1920
 *   0x14130b73a sub_1411f1a40
 *   0x14130b749 sub_1411f1b40
 *   0x14130b7c7 kmac_set_ctx_params
 *   0x14130b805 sub_1411e16d0
 *   0x14130b812 sub_1411f1920
 *   0x14130b82a sub_1411f1a40
 *   0x14130b83a sub_1411f1b40
 *   0x14130b868 sub_14130ba20
 *   0x14130b87a sub_1411f7dd0
 *   0x14130b88e sub_1411f7dd0
 *   0x14130b8ac sub_1411e1720
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8ee8 "custom"
 *   0x141fe9be0 "providers\\implementations\\macs\\kmac_prov.c"
 *   0x141fe9c20 "kmac_init"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 stored
 *   0x141fe9860 g_141fe9860 arg
 * interface:
 *   signature: i32@rax kmac_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130b650_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_1411f7dd0_0 * */
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b650_0) == 64, "");

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b30_0; /* likely: accessed elsewhere (types.h) */

// 0x14130b650 kmac_init (651 bytes)
// likely: the result (heuristic)
int32_t kmac_init(struct s_14130b650_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1411f7dd0_0 *v1;
    void *v2, *v3, *v8;
    int32_t v4;
    uint64_t v5, v6, v7;
    uint32_t v9, v10;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    __chkstk();
    v1 = (struct s_1411f7dd0_0 *)a1->f0x8_64;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((uint32_t)kmac_set_ctx_params(a1, a4) == 0) {
        return 0;
    }
    if (a2 == 0) {
        if (a1->f0x30_64 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 284, "kmac_init");
            sub_1411f1b40(57, 114, 0) /* likely */;
            return 0;
        }
    } else if ((uint32_t)kmac_setkey(a1, a2, a3) == 0) {
        return 0;
    }
    v2 = (void *)a1 + 16;
    v3 = (void *)sub_1411ab670(v2);
    if ((uint32_t)sub_1411f7d90(a1->f0x8_64, v3, 0) == 0) {
        return 0;
    }
    v4 = (uint32_t)sub_1411f3b30(sub_1411ab670(v2));
    if (v4 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 293, "kmac_init");
        sub_1411f1b40(57, 166, 0) /* likely */;
        return 0;
    }
    v5 = a1->f0x38_64;
    if (v5 == 0) {
        local_60 = 5;
        local_68 = (uint64_t)"custom";
        local_50 = 0;
        local_58 = (uint64_t)&g_141d8c2b8;
        local_48 = 0xffffffffffffffff;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        kmac_set_ctx_params(a1, &local_68);
        v5 = a1->f0x38_32;
    }
    v6 = (int64_t)v4 - 1 + (int32_t)(((uint64_t)a1 != 0xfffffffffffffe6c ? (uint32_t)v5 : 0) + 8);
    v7 = v6 - v6 % v4;
    v8 = (void *)sub_1411e16d0(v7);
    if (v8 != NULL) {
        if ((uint32_t)sub_14130ba20(v8, 0, &g_141fe9860, 6, (void *)a1 + 404, a1->f0x38_64, (int64_t)v4) == 0) {
            v9 = 0;
        } else if ((uint32_t)sub_1411f7dd0(v1, v8, v7) == 0) {
            v9 = 0;
        } else if ((uint32_t)sub_1411f7dd0(v1, (void *)a1 + 68, a1->f0x30_64) == 0) {
            v9 = 0;
        } else {
            v9 = 1;
        }
        sub_1411e1720();
        v10 = v9;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 314, "kmac_init");
        sub_1411f1b40((uint32_t)((uint64_t)v8 + 57), 0xc0100, 0) /* likely */;
        v10 = 0;
    }
    return v10;
}
