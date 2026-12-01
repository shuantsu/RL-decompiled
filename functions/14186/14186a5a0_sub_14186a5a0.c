/* sub_14186a5a0 @ 0x14186a5a0
 * 311 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186a618 sub_1417e4060
 *   0x14186a629 sub_1417732e0
 *   0x14186a636 (indirect)
 *   0x14186a667 sub_14174ee30
 *   0x14186a67d sub_14186c0b0
 *   0x14186a69a (indirect)
 *   0x14186a6af sub_14185fc70
 *   0x14186a6bd class_1420922e0::vf1
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i32@rax sub_14186a5a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186a5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[88];
    uint64_t f0x1a8_64; /* struct s_14186a5a0_32 * */
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[3];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[312];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a5a0_0) == 760, "");

struct s_14186a5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14186a5a0_33 * */
    uint8_t _pad_0x4c8[168];
    uint64_t f0x570_64;
    uint64_t f0x578_64;
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a5a0_32) == 1416, "");

struct s_14186a5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[164];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a5a0_33) == 436, "");

// 0x14186a5a0 sub_14186a5a0 (311 bytes)
// likely: the result (heuristic)
int32_t sub_14186a5a0(struct s_14186a5a0_0 *a1)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v5, v7, v8, v11;
    void *v4, *v9;
    struct s_14186a5a0_32 *v6;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = a1->f0x1b4_32;
    if (((uint8_t)(v1 >> 19) & 1) != 0) {
        return (uint64_t)(v1 >> 19);
    }
    a1->f0x1b4_32 = a1->f0x1b4_32 | 0x80000;
    v2 = *(uint64_u *)(a1->f0x1a8_64 + 1216) + 264;
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    if ((int8_t)a1->f0x1b0_8 <= -1) {
        v3 = *(uint64_u *)(a1->f0x1a8_64 + 1216) + 432;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    }
    v4 = (void *)a1 - 8;
    sub_1417e4060(a1->f0x1a8_64, v4);
    sub_1417732e0((void *)a1 + 240, 256) /* likely */;
    v5 = VCALL(v4, 50)(v4) /* likely */;
    v6 = (struct s_14186a5a0_32 *)a1->f0x1a8_64;
    v7 = v6->f0x578_64;
    if (v6->f0x580_64 <= v7) {
        sub_14174ee30((void *)v6 + 1392, (uint32_t)(((int64_t)(v7 - v6->f0x570_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v6->f0x578_64 = v5;
    v6->f0x578_64 = v6->f0x578_64 + 4;
    sub_14186c0b0(v4, 1);
    v8 = a1->f0x2f0_64;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1425578d0;
        VCALL(v9, 5)(v9, v8) /* likely */;
        a1->f0x2f0_64 = 0;
    }
    v10 = a1->f0x14c_32;
    if (v10 != 0) {
        sub_14185fc70(v10);
        a1->f0x14c_32 = 0;
    }
    v11 = class_1420922e0__vf1((struct class_1420922e0 *)a1);
    return v11;
}
