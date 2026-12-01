/* sub_14031d8c0 @ 0x14031d8c0
 * 701 bytes, 43 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031d8ee sub_140338f40
 *   0x14031d8fa sub_14033a0d0
 *   0x14031d913 sub_1403bd850
 *   0x14031d92e sub_140338fe0
 *   0x14031d93a sub_14033a110
 *   0x14031d97a wcslen (import)
 *   0x14031d9ae sub_140ddc960
 *   0x14031d9c9 (indirect)
 *   0x14031d9e4 memcpy (import)
 *   0x14031da17 sub_1402d7bd0
 *   0x14031da37 sub_140ddc960
 *   0x14031da53 (indirect)
 *   0x14031daad sub_140338f40
 *   0x14031dab9 sub_14033a0d0
 *   0x14031dad2 sub_1403bd850
 *   0x14031daed sub_140338fe0
 *   0x14031daf9 sub_14033a110
 *   0x14031db34 sub_1403963c0
 *   0x14031db4b sub_140ddc960
 *   0x14031db5d (indirect)
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b54078 u"Failed to load commandlet %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1423de3e8 g_1423de3e8 read|write 8
 * interface:
 *   signature: i64@rax sub_14031d8c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14031d8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14031d8c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d8c0_32) == 136, "");

struct s_14031d8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14031d8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d8c0_33) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14031d8c0 sub_14031d8c0 (701 bytes)
// likely: the result (heuristic)
void *sub_14031d8c0(void *a1)
{
    void *v1, *v3, *v8, *v9, *v10, *v15, *v16, *v17, *v18, *v20;
    struct s_14031d8c0_32 *v2, *v5, *v6;
    uint32_t v4;
    uint64_t v7;
    bool v11;
    int32_t v12, v13, v14;
    struct s_14031d8c0_33 *v19;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_1423de378;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(ptr_u *)&g_1423de378;
    }
    v2 = (struct s_14031d8c0_32 *)sub_1403bd850(v1, 0xffffffffffffffff, a1, 0);
    v3 = *(ptr_u *)&g_1423de3e8;
    if (v3 == NULL) {
        *(uint64_u *)&g_1423de3e8 = sub_140338fe0(u"Core");
        sub_14033a110();
        v3 = *(ptr_u *)&g_1423de3e8;
    }
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v5 = v2;
        while (v5 != v3) {
            v5 = (struct s_14031d8c0_32 *)v5->f0x80_64;
            if (v5 == NULL) {
                v4 = 0;
                goto L_b9;
            }
        }
        v4 = 1;
    }
L_b9:
    v6 = v4 != 0 ? v2 : NULL;
    if (a1 == NULL || *(uint16_u *)a1 == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(wcslen(a1, v3) /* likely */ + 1);
    }
    local_28 = 0;
    local_20 = v7;
    local_1c = v7;
    if ((int32_t)v7 < 1) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)&g_1423b8e90;
        if (v10 == NULL) {
            sub_140ddc960();
            v10 = *(ptr_u *)&g_1423b8e90;
        }
        v8 = (void *)VCALL(v10, 3)(v10, 0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_28 = (uint64_t)v8;
        v9 = v8;
    }
    v11 = (uint32_t)v7 == 0;
    if (!v11) {
        memcpy(v8, a1, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    if (v11) {
        v12 = v7;
    } else {
        v12 = v7 - 1;
    }
    v13 = (int32_t)-(int32_t)((uint32_t)v7 != 0) + 11 + (uint32_t)v7;
    local_20 = v13;
    if (v13 > (int32_t)v7) {
        v14 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v7, 2);
        local_1c = v14;
        if (v9 != NULL || v14 >= 1) {
            v15 = *(ptr_u *)&g_1423b8e90;
            if (v15 == NULL) {
                sub_140ddc960();
                v15 = *(ptr_u *)&g_1423b8e90;
            }
            v9 = (void *)VCALL(v15, 3)(v15, v9, (uint32_t)(v14 << 1), 8) /* likely */;
            local_28 = (uint64_t)v9;
        }
    }
    v16 = v9 + ((int64_t)v12 << 1);
    *(uint64_u *)v16 = 0x6d006d006f0043;
    *(uint64_u *)(v16 + 8) = 0x6c0064006e0061;
    *(uint32_u *)(v16 + 16) = 0x740065;
    *(uint16_u *)(v16 + 20) = 0;
    if (v6 == NULL) {
        v17 = *(ptr_u *)&g_1423de378;
        if (v17 == NULL) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v17 = *(ptr_u *)&g_1423de378;
        }
        v6 = (struct s_14031d8c0_32 *)sub_1403bd850(v17, 0xffffffffffffffff, v13 != 0 ? (uint64_t)v9 : (uint64_t)&g_141a682c0, 0);
        v18 = *(ptr_u *)&g_1423de3e8;
        if (v18 == NULL) {
            *(uint64_u *)&g_1423de3e8 = sub_140338fe0(u"Core");
            sub_14033a110();
            v18 = *(ptr_u *)&g_1423de3e8;
        }
        if (v6 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to load commandlet %s", a1) /* likely */;
            v6 = NULL;
        } else {
            v19 = (struct s_14031d8c0_33 *)v6;
            while (v19 != v18) {
                v19 = (struct s_14031d8c0_33 *)v19->f0x80_64;
                if (v19 == NULL) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to load commandlet %s", a1) /* likely */;
                    v6 = NULL;
                    break;
                }
            }
        }
    }
    if (v9 != NULL) {
        v20 = *(ptr_u *)&g_1423b8e90;
        if (v20 == NULL) {
            sub_140ddc960();
            v20 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v20, 4)(v20, v9) /* likely */;
    }
    return (void *)v6;
}
