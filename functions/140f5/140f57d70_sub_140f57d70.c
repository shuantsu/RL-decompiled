/* sub_140f57d70 @ 0x140f57d70
 * 278 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f57dc4 sub_1403747c0
 *   0x140f57e18 sub_14036f8c0
 *   0x140f57e28 sub_140388610
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f57d70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f57d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f57d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57d70_0) == 128, "");

struct s_140388610_0; /* likely: accessed elsewhere (types.h) */

struct s_140f57d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140f57d70_33 * */
    uint8_t _pad_0x4b0[204];
    union { uint32_t f0x57c_32; float f0x57c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57d70_32) == 1408, "");

struct s_140f57d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1532];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
    uint8_t _pad_0x608[504];
    uint64_t f0x800_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57d70_33) == 2056, "");

struct s_140f57d70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f57d70_34) == 8, "");

// 0x140f57d70 sub_140f57d70 (278 bytes)
// likely: that there is no result (heuristic)
void sub_140f57d70(struct s_140f57d70_0 *a1, struct s_140388610_0 *a2)
{
    struct s_140f57d70_32 *v1, *v5;
    struct s_140f57d70_33 *v2;
    uint128_t v3;
    struct s_140f57d70_34 *v4;
    float v6;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140f57d70_32 *)a1->f0x78_64;
    shadow_0 = 0;
    local_38 = 0x3f800000;
    v2 = (struct s_140f57d70_33 *)v1->f0x4a8_64;
    local_30 = 0;
    sub_1403747c0((void *)v2 + 1504, &local_28, &local_38);
    v3 = sub_14036f8c0(v2->f0x800_64 + 176, (uint128_t)as_u32(as_f32(local_24) * v2->f0x600_f32 + as_f32(local_28) * v2->f0x5fc_f32 + as_f32(local_20) * v2->f0x604_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), &shadow_0, 0);
    v4 = (struct s_140f57d70_34 *)sub_140388610(a2, &local_28);
    v5 = (struct s_140f57d70_32 *)a1->f0x78_64;
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)v4->f0x4_32)) * 0.0054931655f / as_f32((uint32_t)v3);
    if (!(-1.0f > v6)) {
        v5->f0x57c_f32 = f32_min_x86(v6, 1.0f);
    } else {
        v5->f0x57c_32 = 0xbf800000;
    }
    return;
}
