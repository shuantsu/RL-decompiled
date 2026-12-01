/* sub_140fd3b70 @ 0x140fd3b70
 * 561 bytes, 28 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd3bb2 (indirect)
 *   0x140fd3bc7 (indirect)
 *   0x140fd3bf1 sub_140fd4030
 *   0x140fd3c4c (indirect)
 *   0x140fd3c79 (indirect)
 *   0x140fd3c8e wcslen (import)
 *   0x140fd3c9d wcslen (import)
 *   0x140fd3cd2 WideCharToMultiByte (import)
 *   0x140fd3d3e CoTaskMemFree (import)
 *   0x140fd3d57 (indirect)
 *   0x140fd3d82 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fd3b70(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd3b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd3b70_0) == 40, "");

// 0x140fd3b70 sub_140fd3b70 (561 bytes)
// likely: that there is no result (heuristic)
void sub_140fd3b70(struct s_140fd3b70_0 *a1)
{
    void *v1, *v2, *v3, *v9, *v10, *v22, *v23;
    uint32_t v4, v5, v6, v19;
    uint64_t v7, v11, v12, v14, v15, v16, v17, v18, v21;
    bool v8;
    uint8_t v13, v20;
    uint8_t local_198[64];
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138;
    uint8_t local_35;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x20_64;
    local_148 = 0;
    local_140 = 0;
    VCALL(v1, 3)(v1, 0, 15, &local_148) /* likely */;
    v2 = (void *)local_148;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, &local_140) /* likely */;
    }
    v3 = (void *)local_148;
    for (v4 = 0; (uint64_t)v3 != local_148 || v4 != local_140; v4 = v4 + 1) {
        v5 = a1->f0x18_32;
        if (v5 >= a1->f0x1c_32) {
            if ((uint8_t)sub_140fd4030((void *)a1 + 16) == 0 || v5 >= a1->f0x1c_32) continue;
        }
        v6 = a1->f0x18_32;
        a1->f0x18_32 = v6 + 1;
        v7 = ((uint64_t)v6 << 4) + a1->f0x10_64;
        v8 = v7 == 0;
        if (!v8) {
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v7 + 8) = 0xffffffff;
        }
        if (v8) continue;
        v9 = *(ptr_u *)v3;
        local_158 = 0;
        local_150 = 0xffffffff;
        VTCALL(v9, 4)(v3, v4, &local_158) /* likely */;
        v10 = (void *)local_158;
        if (v10 != NULL) {
            local_150 = 0xffffffff;
            shadow_0 = 0;
            if ((uint32_t)VCALL(v10, 5)(v10, &shadow_0) /* likely */ == 0) {
                v11 = shadow_0;
                if ((uint32_t)wcslen(v11) /* likely */ > 257) {
                    v12 = 258;
                } else {
                    wcslen(v11, /*out rax*/ &v12) /* likely */;
                }
                *(uint8_t *)(local_198 + (int32_t)WideCharToMultiByte(0xfde9, 0, v11, (uint32_t)v12, &local_138, 259, 0, 0) /* likely */ + 96) = 0;
                v13 = local_138;
                local_35 = 0;
                if (v13 == 0) {
                    v14 = 0x811c9dc5;
                    v15 = __clobbered_rdx;
                    v16 = v13;
                } else {
                    v14 = 0x811c9dc5;
                    v17 = v13;
                    v18 = (uint64_t)&local_138;
                    do {
                        v19 = v17 - 65;
                        v18 = v18 + 1;
                        v20 = *(uint8_t *)v18;
                        v14 = ((uint32_t)v14 * 0x1000193) ^ ((uint8_t)v19 > 25 ? (uint32_t)(uint8_t)v17 : (uint32_t)(uint8_t)(v17 + 32));
                        v17 = v20;
                    } while (v20 != 0);
                    v15 = v19;
                    v16 = v20;
                }
                v21 = shadow_0;
                local_150 = v14;
                CoTaskMemFree(v21, v15, v16, v14) /* likely */;
            }
            v10 = (void *)local_158;
        }
        v22 = *(ptr_u *)v7;
        if (v22 != NULL) {
            VCALL(v22, 2)(v22) /* likely */;
            v10 = (void *)local_158;
        }
        *(uint32_u *)(v7 + 8) = local_150;
        *(ptr_u *)v7 = v10;
        local_158 = 0;
    }
    v23 = (void *)local_148;
    if (v23 != NULL) {
        VCALL(v23, 2)(v23) /* likely */;
    }
    return;
}
