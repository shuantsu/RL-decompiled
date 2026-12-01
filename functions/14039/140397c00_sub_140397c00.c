/* sub_140397c00 @ 0x140397c00
 * 214 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140397c3d sub_140397f90
 *   0x140397c52 wcslen (import)
 *   0x140397c75 sub_140324c10
 *   0x140397cad memcpy (import)
 *   0x140397cc0 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140397c00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140397c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140397c00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140397c00_0) == 16, "");

// 0x140397c00 sub_140397c00 (214 bytes)
// likely: the result (heuristic)
struct s_140397c00_0 *sub_140397c00(struct s_140397c00_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1, v3;
    uint64_t v2;
    uint64_t local_820;
    uint16_t local_818;

    local_820 = (uint64_t)a1;
    if ((uint32_t)sub_140397f90(a2, &local_818, 1024, a3) == 0) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
    } else {
        if (local_818 == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)(wcslen(&local_818) /* likely */ + 1);
        }
        a1->f0x0_64 = 0;
        a1->f0x8_32 = v1;
        a1->f0xc_32 = v1;
        if (v1 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a1->f0x0_64 = v2;
        }
        v3 = a1->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, &local_818, (int64_t)v3 << 1) /* likely */;
        }
    }
    return a1;
}
