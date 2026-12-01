/* sub_1404ae8b0 @ 0x1404ae8b0
 * 375 bytes, 16 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ae8ee lstrlenA (import)
 *   0x1404ae923 sub_14038f5c0
 *   0x1404ae942 MultiByteToWideChar (import)
 *   0x1404ae958 sub_1404a50f0
 *   0x1404ae983 sub_14038f780
 *   0x1404ae9a0 sub_140398300
 *   0x1404ae9b8 sub_140324820
 *   0x1404ae9ec sub_140324820
 *   0x1404aea06 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141bab020 u"%016llx%016llx"
 *   0x141baead8 "ProductInstanceID"
 * interface:
 *   signature: i32@rax sub_1404ae8b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ae8b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae8b0_3) == 16, "");

struct s_1404ae8b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae8b0_2) == 16, "");

// 0x1404ae8b0 sub_1404ae8b0 (375 bytes)
// likely: the result (heuristic)
int32_t sub_1404ae8b0(uint64_t a1, uint64_t a2, struct s_1404ae8b0_2 *a3, struct s_1404ae8b0_3 *a4)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v7, v8;
    void *v5;
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (uint32_t)lstrlenA("ProductInstanceID") /* likely */;
    v2 = v1 + 1;
    if (v2 < 129) {
        v3 = (uint64_t)local_148;
    } else {
        v3 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "ProductInstanceID", v1, v3, v2) /* likely */;
    *(uint16_u *)(v3 + ((uint64_t)v1 << 1)) = 0;
    local_48 = v3;
    v4 = sub_1404a50f0(v3);
    v5 = (void *)local_48;
    if (v5 != NULL) {
        *(uint16_u *)v5 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    if (a2 != v4) {
        v6 = 0;
    } else {
        sub_140398300(&local_168, u"%016llx%016llx", a3->f0x0_64, a3->f0x8_64) /* likely */;
        if ((void *)a4 == &local_168) {
            v7 = local_168;
        } else {
            v8 = a4->f0x0_64;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
            a4->f0x0_64 = local_168;
            local_168 = 0;
            a4->f0x8_32 = *(uint32_u *)local_160;
            a4->f0xc_32 = *(uint32_u *)&local_160[4];
            v7 = 0;
        }
        *(uint64_u *)local_160 = 0;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        v6 = 1;
    }
    return v6;
}
