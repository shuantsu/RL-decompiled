/* sub_14039a550 @ 0x14039a550
 * 403 bytes, 15 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039a586 wcslen (import)
 *   0x14039a596 sub_14038e920
 *   0x14039a5a7 strlen (import)
 *   0x14039a5d1 sub_140324c10
 *   0x14039a617 sub_140324960
 *   0x14039a632 MultiByteToWideChar (import)
 *   0x14039a65f sub_140324e20
 *   0x14039a68b sub_140324820
 *   0x14039a6b3 sub_140324820
 *   0x14039a6c7 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14039a550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14039a550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039a550_1) == 16, "");

// 0x14039a550 sub_14039a550 (403 bytes)
// likely: the result (heuristic)
struct s_14039a550_1 *sub_14039a550(void *a1, struct s_14039a550_1 *a2)
{
    void *v1, *v8, *v10, *v11;
    uint64_t v2, v3, v6, v7, v9;
    uint32_t v4;
    int32_t v5;
    uint64_t local_1e0;
    uint8_t local_1d8[128];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    local_1e0 = (uint64_t)a2;
    v1 = *(ptr_u *)a1;
    sub_14038e920(local_1d8, v1, (uint32_t)wcslen(v1) /* likely */);
    v2 = local_158;
    v3 = strlen(v2) /* likely */;
    v4 = v3 + 1;
    v5 = (uint32_t)v3 == 0 ? 0 : v4;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v5;
    a2->f0xc_32 = v5;
    if (v5 >= 1) {
        a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
    }
    if (a2->f0x8_32 != 0) {
        if (v2 == 0) {
            local_48 = 0;
            v6 = 0;
        } else {
            if (v4 < 129) {
                v6 = (uint64_t)local_148;
            } else {
                v6 = sub_140324960((uint32_t)(mulhi_u64((uint64_t)v4 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v4 << 2), 8) /* likely */;
            }
            v7 = (uint32_t)v3;
            MultiByteToWideChar(0, 0, v2, v7, v6, v4) /* likely */;
            *(uint16_u *)(v6 + (v7 << 1)) = 0;
            local_48 = v6;
        }
        sub_140324e20(a2->f0x0_64, v6, a2->f0x8_32) /* likely */;
        v8 = (void *)local_48;
        if (v8 != NULL) {
            *(uint16_u *)v8 = 0;
            v9 = local_48;
            if (v9 != (uint64_t)local_148) {
                sub_140324820(v9) /* likely */;
            }
        }
    }
    v10 = (void *)local_158;
    if (v10 != NULL) {
        *(uint8_t *)v10 = 0;
        v11 = (void *)local_158;
        if ((void *)v11 != local_1d8) {
            sub_140324820(v11) /* likely */;
        }
    }
    return a2;
}
