/* sub_141218f20 @ 0x141218f20
 * 320 bytes, 26 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141218f2b __chkstk
 *   0x141218f39 sub_141219d30
 * tail calls:
 *   (through a pointer)
 *   sub_141217c60
 *   sub_1412522e0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141218f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141218f20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141218f20_33 * */
    uint64_t f0x28_64; /* struct s_141218f20_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218f20_0) == 56, "");

struct s_141218f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[72];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218f20_32) == 208, "");

struct s_141218f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141218f20_33) == 120, "");

// 0x141218f20 sub_141218f20 (320 bytes)
// likely: the result (heuristic)
uint64_t sub_141218f20(struct s_141218f20_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v3;
    struct s_141218f20_32 *v4, *v6, *v8, *v9;
    uint64_t v5;
    struct s_141218f20_33 *v7;

    __chkstk();
    v1 = (uint32_t)sub_141219d30(a1);
    if (v1 < 0) {
        return 0;
    }
    if (v1 < 2) {
        return sub_1412522e0(a1, a2);
    }
    if (v1 != 2) {
        return 0;
    }
    v2 = a1->f0x0_32;
    if (v2 != 2048) {
        v3 = v2 - 16;
        if ((v3 <= 48 && ((uint64_t)0x1000000010001 >> ((uint64_t)v3 & 0x3f)) & 1) || v2 == 128 || v2 == 256) {
            v4 = (struct s_141218f20_32 *)a1->f0x28_64;
            if (v4 != NULL) {
                v5 = v4->f0xc8_64;
                if (v5 != 0) {
                    return ((fn_t)v5)(a1->f0x30_64, a2) /* likely */;
                }
            }
        }
        if (((v2 - 512) & 0xfffffdff) == 0) {
            v6 = (struct s_141218f20_32 *)a1->f0x28_64;
            if (v6 != NULL) {
                v5 = v6->f0x78_64;
                if (v5 != 0) {
                    return ((fn_t)v5)(a1->f0x30_64, a2) /* likely */;
                }
            }
        }
        if (((v2 - 2) & 0xfffffffd) == 0) {
            v7 = (struct s_141218f20_33 *)a1->f0x20_64;
            if (v7 != NULL && v7->f0x70_64 != 0) {
                return sub_141217c60(v7, a1->f0x28_64, a2) /* likely */;
            }
        }
        if (((v2 - 4096) & 0xffffefff) != 0) {
            return 0;
        }
        v8 = (struct s_141218f20_32 *)a1->f0x28_64;
        if (v8 == NULL) {
            return 0;
        }
        v5 = v8->f0x78_64;
    } else {
        v9 = (struct s_141218f20_32 *)a1->f0x28_64;
        if (v9 == NULL) {
            return 0;
        }
        v5 = v9->f0x60_64;
    }
    if (v5 != 0) {
        return ((fn_t)v5)(a1->f0x30_64, a2) /* likely */;
    }
    return 0;
}
