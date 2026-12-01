/* sub_1416ff020 @ 0x1416ff020
 * 472 bytes, 17 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ff0eb sub_1417019d0
 *   0x1416ff132 sub_1416e9160
 *   0x1416ff145 sub_141704b70
 *   0x1416ff151 sub_141704b70
 *   0x1416ff189 sub_141704c60
 *   0x1416ff1a2 sub_141704b70
 *   0x1416ff1ae sub_141704b70
 *   0x1416ff1e0 sub_141704b70
 *   0x1416ff1ec sub_141704b70
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142062328 "HTTP"
 *   0x142064a40 "Negotiate auth restarted\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i32@rax sub_1416ff020(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ff020_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1416ff020_32 * */
            uint8_t _pad_0x8[200];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[128];
            uint64_t f0x158_64;
            uint8_t _pad_0x160[16];
            uint64_t f0x170_64; /* pointer */
            uint64_t f0x178_64;
            uint8_t _pad_0x180[120];
            uint64_t f0x1f8_64; /* pointer */
            uint64_t f0x200_64;
            uint8_t _pad_0x208[840];
            uint64_t f0x550_64;
            uint8_t _pad_0x558[248];
            uint32_t f0x650_32;
            uint32_t f0x654_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1616];
            uint64_t f0x650_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ff020_0) == 1624, "");

struct s_1416ff020_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ff020_2) == 10, "");

struct s_1416ff020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3440];
    uint64_t f0xd70_64;
    uint64_t f0xd78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ff020_32) == 3456, "");

// 0x1416ff020 sub_1416ff020 (472 bytes)
// likely: the result (heuristic)
int32_t sub_1416ff020(struct s_1416ff020_0 *a1, uint8_t a2, struct s_1416ff020_2 *a3)
{
    struct s_1416ff020_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v14, v15;
    uint32_t v6, v17;
    void *v10, *v12;
    uint8_t v11, v13;
    bool v16;

    v1 = (struct s_1416ff020_32 *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = v1->f0xd78_64;
        v3 = 1624;
        v4 = a1->f0x1f8_64;
        v5 = a1->f0x200_64;
        v6 = a1->f0x650_32;
        v7 = v2 != 0 ? v2 : (uint64_t)"HTTP";
        v8 = a1->f0xd0_64;
    } else {
        v9 = v1->f0xd70_64;
        v3 = 1752;
        v4 = a1->f0x170_64;
        v5 = a1->f0x178_64;
        v6 = a1->f0x654_32;
        v7 = v9 != 0 ? v9 : (uint64_t)"HTTP";
        v8 = a1->f0x158_64;
    }
    v10 = (void *)a1 + v3;
    v11 = a3->f0x9_8;
    v12 = (void *)a3 + 9;
    for (v13 = v11; v11 != 0; v12 = (uint64_t)v12 + 1, v11 = *(uint8_t *)v12, v13 = v11) {
        if ((uint32_t)sub_1417019d0(v13) == 0) break;
    }
    v14 = 0xffffffffffffffff;
    for (;;) {
        v15 = v14 + 1;
        if (*(uint8_t *)(v12 + v15) != 0) {
            v14 = v15;
        } else {
            break;
        }
    }
    v16 = v14 != -1;
    *(uint8_t *)(v10 + 122) = v16;
    if (!v16) {
        if (v6 != 4) {
            if (v6 != 0) {
                a1->f0x650_64 = 0;
                sub_141704b70((void *)a1 + 1624);
                sub_141704b70((void *)a1 + 1752);
                return 67;
            }
        } else {
            sub_1416e9160(a1->f0x0_64, "Negotiate auth restarted\n") /* likely */;
            a1->f0x650_64 = 0;
            sub_141704b70((void *)a1 + 1624);
            sub_141704b70((void *)a1 + 1752);
        }
    }
    *(uint64_u *)v10 = a1->f0x550_64;
    v17 = (uint32_t)sub_141704c60(v1, v4 != 0 ? v4 : (uint64_t)&g_141f45ceb, v5 != 0 ? v5 : (uint64_t)&g_141f45ceb, v7, v8, v12, v10) /* likely */;
    if (v17 != 0) {
        a1->f0x650_64 = 0;
        sub_141704b70((void *)a1 + 1624);
        sub_141704b70((void *)a1 + 1752);
    }
    return v17;
}
