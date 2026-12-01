/* sub_1406dba00 @ 0x1406dba00
 * 305 bytes, 17 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dba3c sub_140324c10
 *   0x1406dba70 sub_140324c10
 *   0x1406dbaa8 sub_140324c10
 *   0x1406dbacb memcpy (import)
 *   0x1406dbae5 sub_14094d1d0
 *   0x1406dbb15 sub_140324c10
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c77ee4 g_141c77ee4 addr|arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1406dba00(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406dba00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2652];
            uint32_t f0xa5c_32;
            uint8_t _pad_0xa60[56];
            uint64_t f0xa98_64;
            uint32_t f0xaa0_32;
            uint32_t f0xaa4_32;
            uint64_t f0xaa8_64;
            uint32_t f0xab0_32;
            uint32_t f0xab4_32;
            uint64_t f0xab8_64;
            uint32_t f0xac0_32;
            uint8_t _pad_0xac4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2752];
            uint64_t f0xac0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dba00_0) == 2760, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406dba00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1744];
    uint64_t f0x6d0_64;
    uint32_t f0x6d8_32;
    uint32_t f0x6dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dba00_32) == 1760, "");

// 0x1406dba00 sub_1406dba00 (305 bytes)
// likely: that there is no result (heuristic)
void sub_1406dba00(struct s_1406dba00_0 *a1)
{
    uint64_t v1, v2, v3, v4, v8;
    int32_t v5;
    struct s_14094d1d0_0 *v6;
    struct s_1406dba00_32 *v7;

    a1->f0xaa0_32 = 0;
    if (a1->f0xaa4_32 != 0) {
        a1->f0xaa4_32 = 0;
        v1 = a1->f0xa98_64;
        if (v1 != 0) {
            a1->f0xa98_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0xab0_32 = 0;
    if (a1->f0xab4_32 != 0) {
        a1->f0xab4_32 = 0;
        v2 = a1->f0xaa8_64;
        if (v2 != 0) {
            a1->f0xaa8_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a1->f0xab8_64;
    if (v3 != (uint64_t)&g_141c77ee4) {
        a1->f0xac0_64 = 0;
        if (v3 != 0) {
            v4 = sub_140324c10(v3, 0, 8) /* likely */;
            a1->f0xab8_64 = v4;
        } else {
            v4 = 0;
        }
        v5 = a1->f0xac0_32;
        if (v5 != 0) {
            memcpy(v4, &g_141c77ee4, (int64_t)v5 << 1) /* likely */;
        }
    }
    a1->f0xa5c_32 = a1->f0xa5c_32 & 0xffffffdf;
    v6 = *(ptr_u *)&g_1424ffc98;
    if (v6 != NULL) {
        v7 = (struct s_1406dba00_32 *)sub_14094d1d0(v6, 0);
        v7->f0x6d8_32 = 0;
        if (v7->f0x6dc_32 != 0) {
            v7->f0x6dc_32 = 0;
            v8 = v7->f0x6d0_64;
            if (v8 != 0) {
                v7->f0x6d0_64 = sub_140324c10(v8, 0, 8) /* likely */;
            }
        }
    }
    return;
}
