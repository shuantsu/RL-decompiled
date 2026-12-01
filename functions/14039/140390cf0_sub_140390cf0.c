/* sub_140390cf0 @ 0x140390cf0
 * 594 bytes, 39 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140390d2a wcslen (import)
 *   0x140390d54 sub_140324c10
 *   0x140390d70 memcpy (import)
 *   0x140390daa sub_140398c20
 *   0x140390dc3 sub_140324820
 *   0x140390def sub_140324820
 *   0x140390e15 sub_140398c20
 *   0x140390e2e sub_140324820
 *   0x140390e5a sub_140324820
 *   0x140390e7a sub_14039e000
 *   0x140390ebb (indirect)
 *   0x140390ed3 sub_140324820
 *   0x140390f02 sub_140324820
 *   0x140390f22 sub_140324820
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b66600 u"\\CookedPCConsole"
 *   0x141b66628 u"\\CookedPC"
 *   0x141b66640 u"\\CookedPCServer"
 *   0x141b66660 u"\\CookedPC"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1748 g_1423c1748 read 4
 *   0x1423c174c g_1423c174c read 4
 * class: class_141b6a350 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140390cf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140390cf0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390cf0_32) == 16, "");

struct s_140390cf0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390cf0_33) == 16, "");

// 0x140390cf0 sub_140390cf0 (594 bytes)
// likely: that there is no result (heuristic)
void sub_140390cf0(struct class_141b6a350 *this, void *a2)
{
    uint64_t v1, v6, v9, v12, v14, v15, v16, v19, v20, v21, v22, v23;
    void *v2, *v3;
    struct s_140390cf0_33 *v4;
    uint32_t v5, v8;
    struct s_140390cf0_32 *v7;
    int32_t v10, v11, v13, v17, v18;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_48 = 0;
    local_40 = v1;
    local_3c = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_48 = (uint64_t)v2;
        v3 = v2;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    if (*(uint32_u *)&g_1423c1748 != 0) {
        v4 = (struct s_140390cf0_33 *)sub_140398c20(&local_48, &local_28, u"\\CookedPC", u"\\CookedPCConsole", 1);
        if ((void *)&local_48 != v4) {
            if (v3 != NULL) {
                sub_140324820(v3) /* likely */;
            }
            v3 = (void *)v4->f0x0_64;
            local_48 = (uint64_t)v3;
            v4->f0x0_64 = 0;
            v5 = v4->f0x8_32;
            local_40 = v5;
            local_3c = v4->f0xc_32;
            v4->f0x8_64 = 0;
            v1 = v5;
        }
        local_20 = 0;
        v6 = local_28;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    } else if (*(uint32_u *)&g_1423c174c != 0) {
        v7 = (struct s_140390cf0_32 *)sub_140398c20(&local_48, &local_28, u"\\CookedPC", u"\\CookedPCServer", 1);
        if ((void *)&local_48 != v7) {
            if (v3 != NULL) {
                sub_140324820(v3) /* likely */;
            }
            v3 = (void *)v7->f0x0_64;
            local_48 = (uint64_t)v3;
            v7->f0x0_64 = 0;
            v8 = v7->f0x8_32;
            local_40 = v8;
            local_3c = v7->f0xc_32;
            v7->f0x8_64 = 0;
            v1 = v8;
        }
        local_20 = 0;
        v9 = local_28;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    sub_14039e000(&local_38, (uint32_t)v1 != 0 ? (uint64_t)v3 : (uint64_t)&g_141a682c0, 1, 0);
    v10 = *(uint32_u *)local_30;
    if (v10 < 1) {
        v11 = v10;
    } else {
        v12 = 0;
        v13 = 0;
        do {
            v14 = (uint64_t)this->vt->vf1;
            v15 = v12 + local_38;
            if (*(uint32_u *)(v15 + 8) == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = *(uint64_u *)v15;
            }
            ((fn_t)v14)(this, v16, 0, 1) /* likely */;
            v17 = v13 + 1;
            v18 = *(uint32_u *)local_30;
            v12 = v12 + 16;
            v13 = v17;
        } while (v13 < v18);
        v11 = v18;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
        v11 = *(uint32_u *)local_30;
    }
    if (v11 >= 1) {
        v19 = 0;
        v20 = v11;
        do {
            v21 = local_38 + v19;
            *(uint64_u *)(v21 + 8) = 0;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            v19 = v19 + 16;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    *(uint64_u *)local_30 = 0;
    v23 = local_38;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
