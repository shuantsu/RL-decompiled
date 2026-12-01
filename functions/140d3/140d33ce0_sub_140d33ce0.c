/* sub_140d33ce0 @ 0x140d33ce0
 * 725 bytes, 13 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d33d31 sub_140324c10
 *   0x140d33d67 sub_140324c10
 *   0x140d33dba sub_140324c10
 *   0x140d33e2e sub_140324c10
 *   0x140d33ea2 sub_140324c10
 *   0x140d33efb sub_140324c10
 *   0x140d33f49 sub_140324c10
 *   0x140d33f96 sub_140396550
 *   0x140d33fa4 sub_140324820
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 31 loads from read-only memory folded
 * strings:
 *   0x141e14880 u"BeginAuthSession result: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d33ce0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d33ce0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[10];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[46];
            uint16_t f0x60_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33ce0_32) == 98, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d33ce0 sub_140d33ce0 (725 bytes)
// likely: that there is no result (heuristic)
void sub_140d33ce0(uint32_t a1)
{
    struct s_140d33ce0_32 *v1;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if (a1 > 5) {
        *(uint32_u *)&local_10[4] = 25;
        *(uint32_u *)local_10 = 25;
        v1 = (struct s_140d33ce0_32 *)sub_140324c10(0, 50, 8) /* likely */;
        *(uint64_u *)v1 = 0x6e006b006e0055;
        *(uint64_u *)((void *)v1 + 8) = 0x20006e0077006f;
        v1->f0x10_64 = 0x76006e00690028;
        *(uint64_u *)((void *)v1 + 24) = 0x640069006c0061;
        *(uint64_u *)&v1->f0x20_32 = 0x73006500720020;
        *(uint64_u *)((void *)v1 + 40) = 0x290074006c0075;
        v1->f0x30_16 = 0;
        local_18 = (uint64_t)v1;
    } else {
        switch ((int64_t)(int32_t)a1) {
        case 0:
            *(uint32_u *)&local_10[4] = 8;
            *(uint32_u *)local_10 = 8;
            v1 = (struct s_140d33ce0_32 *)sub_140324c10(0, 16, 8) /* likely */;
            local_18 = (uint64_t)v1;
            *(uint64_u *)v1 = 0x63006300750053;
            *(uint64_u *)((void *)v1 + 8) = 0x7300730065;
            break;
        case 1:
            *(uint32_u *)&local_10[4] = 15;
            *(uint32_u *)local_10 = 15;
            v1 = (struct s_140d33ce0_32 *)sub_140324c10(0, 30, 8) /* likely */;
            *(uint64_u *)v1 = 0x610076006e0049;
            *(uint64_u *)((void *)v1 + 8) = 0x2000640069006c;
            v1->f0x10_64 = 0x6b006300690054;
            v1->f0x18_32 = 0x740065;
            v1->f0x1c_16 = 0;
            local_18 = (uint64_t)v1;
            break;
        case 2:
            *(uint32_u *)&local_10[4] = 49;
            *(uint32_u *)local_10 = 49;
            v1 = (struct s_140d33ce0_32 *)sub_140324c10(0, 98, 8) /* likely */;
            *(uint64_u *)v1 = 0x69007400200041;
            *(uint64_u *)((void *)v1 + 8) = 0x740065006b0063;
            v1->f0x10_64 = 0x73006100680020;
            *(uint64_u *)((void *)v1 + 24) = 0x72006c00610020;
            *(uint64_u *)&v1->f0x20_32 = 0x79006400610065;
            *(uint64_u *)((void *)v1 + 40) = 0x65006500620020;
            v1->f0x30_64 = 0x7500730020006e;
            *(uint64_u *)((void *)v1 + 56) = 0x740069006d0062;
            *(uint64_u *)((void *)v1 + 64) = 0x20006400650074;
            *(uint64_u *)((void *)v1 + 72) = 0x200072006f0066;
            *(uint64_u *)((void *)v1 + 80) = 0x73006900680074;
            *(uint64_u *)((void *)v1 + 88) = 0x44004900550020;
            v1->f0x60_16 = 0;
            local_18 = (uint64_t)v1;
            break;
        case 3:
            *(uint32_u *)&local_10[4] = 49;
            *(uint32_u *)local_10 = 49;
            v1 = (struct s_140d33ce0_32 *)sub_140324c10(0, 98, 8) /* likely */;
            *(uint64_u *)v1 = 0x6b006300690054;
            *(uint64_u *)((void *)v1 + 8) = 0x69002000740065;
            v1->f0x10_64 = 0x72006600200073;
            *(uint64_u *)((void *)v1 + 24) = 0x610020006d006f;
            *(uint64_u *)&v1->f0x20_32 = 0x6e00690020006e;
            *(uint64_u *)((void *)v1 + 40) = 0x70006d006f0063;
            v1->f0x30_64 = 0x62006900740061;
            *(uint64_u *)((void *)v1 + 56) = 0x6900200065006c;
            *(uint64_u *)((void *)v1 + 64) = 0x7200650074006e;
            *(uint64_u *)((void *)v1 + 72) = 0x65006300610066;
            *(uint64_u *)((void *)v1 + 80) = 0x72006500760020;
            *(uint64_u *)((void *)v1 + 88) = 0x6e006f00690073;
            v1->f0x60_16 = 0;
            local_18 = (uint64_t)v1;
            break;
        case 4:
            *(uint32_u *)&local_10[4] = 28;
            *(uint32_u *)local_10 = 28;
            v1 = (struct s_140d33ce0_32 *)sub_140324c10(0, 56, 8) /* likely */;
            local_18 = (uint64_t)v1;
            *(uint64_u *)v1 = 0x6b006300690054;
            *(uint64_u *)((void *)v1 + 8) = 0x69002000740065;
            v1->f0x10_64 = 0x6f006e00200073;
            *(uint64_u *)((void *)v1 + 24) = 0x6f006600200074;
            *(uint64_u *)&v1->f0x20_32 = 0x68007400200072;
            *(uint64_u *)((void *)v1 + 40) = 0x67002000730069;
            v1->f0x30_64 = 0x65006d0061;
            break;
        case 5:
            *(uint32_u *)&local_10[4] = 19;
            *(uint32_u *)local_10 = 19;
            v1 = (struct s_140d33ce0_32 *)sub_140324c10(0, 38, 8) /* likely */;
            *(uint64_u *)v1 = 0x6b006300690054;
            *(uint64_u *)((void *)v1 + 8) = 0x68002000740065;
            v1->f0x10_64 = 0x65002000730061;
            *(uint64_u *)((void *)v1 + 24) = 0x72006900700078;
            v1->f0x20_32 = 0x640065;
            v1->f0x24_16 = 0;
            local_18 = (uint64_t)v1;
            break;
        default:
            __unreachable();
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"BeginAuthSession result: %s", v1) /* likely */;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
