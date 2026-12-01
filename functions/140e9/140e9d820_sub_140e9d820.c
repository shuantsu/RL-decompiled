/* sub_140e9d820 @ 0x140e9d820
 * 479 bytes, 28 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9d838 sub_140f01ce0
 *   0x140e9d87c (indirect)
 *   0x140e9d8a0 sub_140f02d60
 *   0x140e9d8cd sub_14030bc60
 *   0x140e9d8ee sub_1403ced70
 *   0x140e9d8fa sub_1403d4cf0
 *   0x140e9d928 sub_140324c10
 *   0x140e9d949 memcpy (import)
 *   0x140e9d97c sub_140324c10
 *   0x140e9d99d memcpy (import)
 *   0x140e9d9ac sub_1403c4d50
 *   0x140e9d9d1 sub_1403963c0
 *   0x140e9d9e4 sub_140324820
 * structure: 15 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e80620 u"Unsupported message value property %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f2100 g_1424f2100 read|write 8
 * interface:
 *   signature: i32@rax sub_140e9d820()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9d820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140e9d820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d820_32) == 144, "");

struct s_140e9d820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e9d820_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e9d820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d820_33) == 104, "");

struct s_140e9d820_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[488];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[488];
            uint32_t f0x1e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d820_34) == 492, "");

struct s_140e9d820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d820_35) == 60, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e9d820 sub_140e9d820 (479 bytes)
// likely: the result (heuristic)
int32_t sub_140e9d820(void)
{
    struct s_140e9d820_32 *v1, *v3;
    struct s_140e9d820_33 *v2;
    uint32_t v4, v8;
    struct s_140e9d820_35 *v5;
    uint64_t v6, v9, v11;
    int32_t v7, v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t local_28;

    v1 = (struct s_140e9d820_32 *)sub_140f01ce0();
    local_38 = (uint64_t)v1;
    local_28 = 1;
    if (v1 == NULL) {
        v2 = NULL;
        v3 = v1;
    } else {
        v3 = v1;
        for (;;) {
            v2 = (struct s_140e9d820_33 *)v1->f0x88_64;
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) goto break_b8;
                v2 = (struct s_140e9d820_33 *)v2->f0x60_64;
            }
            v1 = (struct s_140e9d820_32 *)VCALL(v3, 82)(v3) /* likely */;
            if (v1 == NULL) {
                v3 = v1;
                break;
            }
            v3 = v1;
        }
    }
break_b8:
    local_38 = (uint64_t)v3;
    v4 = 0;
    while (v2 != NULL) {
        if ((int32_t)v4 >= (int32_t)sub_140f02d60()) break;
        if (v2 != NULL && *(int8_t *)(v2->f0x50_64 + 488) < 0) {
            return v4;
        }
        *(uint64_u *)local_30 = v2->f0x60_64;
        sub_14030bc60(&local_38);
        v2 = *(ptr_u *)local_30;
        v4 = v4 + 1;
    }
    v5 = *(ptr_u *)&g_1424f2100;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424f2100 = sub_1403ced70(u"Core");
        sub_1403d4cf0();
        v5 = *(ptr_u *)&g_1424f2100;
        if (v5 == NULL) {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v6 = sub_140324c10(v5, 10, 8) /* likely */;
            local_38 = v6;
            v7 = *(uint32_u *)local_30;
            if (v7 == 0) {
                v8 = v7;
                goto L_b24;
            }
            memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
            v8 = *(uint32_u *)local_30;
            goto L_b24;
        }
    }
    if (v5->f0x38_32 != -1) {
        sub_1403c4d50((void *)v5 + 72, &local_38);
        v8 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v9 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v9;
        v10 = *(uint32_u *)local_30;
        if (v10 == 0) {
            v8 = v10;
        } else {
            memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
            v8 = *(uint32_u *)local_30;
        }
    }
L_b24:
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unsupported message value property %s", v8 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v11 = local_38;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return 0;
}
