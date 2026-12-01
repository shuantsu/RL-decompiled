/* sub_1404ae390 @ 0x1404ae390
 * 278 bytes, 9 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ae3c5 lstrlenA (import)
 *   0x1404ae3f8 sub_14038f5c0
 *   0x1404ae417 MultiByteToWideChar (import)
 *   0x1404ae42e sub_1404a50f0
 *   0x1404ae458 sub_14038f780
 *   0x1404ae46a sub_1404b1440
 *   0x1404ae48a __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141baead8 "ProductInstanceID"
 * interface:
 *   signature: i32@rax sub_1404ae390(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b1440_1; /* likely: accessed elsewhere (types.h) */

struct s_1404b1440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404ae390 sub_1404ae390 (278 bytes)
// likely: the result (heuristic)
int32_t sub_1404ae390(uint64_t a1, uint64_t a2, void *a3, struct s_1404b1440_1 *a4)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4;
    void *v5;
    uint8_t local_158[16];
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
        *(uint128_u *)a3 = *(uint128_u *)sub_1404b1440(local_158, a4);
        v6 = 1;
    }
    return v6;
}
