/* sub_140843160 @ 0x140843160
 * 1069 bytes, 97 blocks, 240 instructions; found by CallTarget (High confidence); state ok
 * structure: 48 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * globals:
 *   0x1424fed60 g_1424fed60 read 8
 *   0x1424fed68 g_1424fed68 read 8
 *   0x1424fed70 g_1424fed70 read 8
 *   0x1424fed78 g_1424fed78 read 8
 *   0x1424fed80 g_1424fed80 read 8
 *   0x1424fed88 g_1424fed88 read 8
 *   0x1424fed90 g_1424fed90 read 8
 *   0x1424fed98 g_1424fed98 read 8
 *   0x1424feda0 g_1424feda0 read 8
 *   0x1424feda8 g_1424feda8 read 8
 *   0x1424fedb0 g_1424fedb0 read 8
 *   0x1424fedb8 g_1424fedb8 read 8
 *   0x1424fedc0 g_1424fedc0 read 8
 *   0x1424fedc8 g_1424fedc8 read 8
 *   0x1424fedd0 g_1424fedd0 read 8
 *   0x1424fedd8 g_1424fedd8 read 8
 *   (32 more)
 * interface:
 *   signature: void sub_140843160(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140843160_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[300];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140843160_0) == 312, "");

// 0x140843160 sub_140843160 (1069 bytes)
// likely: that there is no result (heuristic)
void sub_140843160(struct s_140843160_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (v1 != *(uint64_u *)&g_1424fed60) {
        if (v1 == *(uint64_u *)&g_1424fed68) {
            a1->f0x0_32 = a1->f0x0_32 | 0x41;
            a1->f0x4_32 = a1->f0x4_32 | 0x200;
            return;
        }
        if (v1 == *(uint64_u *)&g_1424fed70) {
            a1->f0x0_32 = a1->f0x0_32 | 0x81;
            a1->f0x4_32 = a1->f0x4_32 | 0x200;
            return;
        }
        if (v1 == *(uint64_u *)&g_1424fed78) {
            a1->f0x0_32 = a1->f0x0_32 | 0x101;
            a1->f0x4_32 = a1->f0x4_32 | 0x200;
            return;
        }
        if (v1 == *(uint64_u *)&g_1424fed80) {
            a1->f0x0_32 = a1->f0x0_32 | 0x201;
            a1->f0x4_32 = a1->f0x4_32 | 0x200;
            return;
        }
        if (v1 == *(uint64_u *)&g_1424fed88) {
            a1->f0x0_32 = a1->f0x0_32 | 0x401;
            a1->f0x4_32 = a1->f0x4_32 | 0x200;
            return;
        }
        if (v1 == *(uint64_u *)&g_1424feda8) {
            a1->f0x0_32 = a1->f0x0_32 | 0x2001;
            a1->f0x4_32 = a1->f0x4_32 | 0x200;
            return;
        }
        if (v1 != *(uint64_u *)&g_1424fed90) {
            if (v1 == *(uint64_u *)&g_1424fed98) {
                a1->f0x0_32 = a1->f0x0_32 | 0x802;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424feda0) {
                a1->f0x0_32 = a1->f0x0_32 | 0x1002;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fedb0) {
                a1->f0x0_32 = a1->f0x0_32 | 0x4002;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fedb8) {
                a1->f0x0_32 = a1->f0x0_32 | 0x8002;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fedc0) {
                a1->f0x0_32 = a1->f0x0_32 | 0x10002;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fedc8) {
                a1->f0x0_32 = a1->f0x0_32 | 0x20002;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fedd0) {
                a1->f0x0_32 = a1->f0x0_32 | 0x40002;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fedd8) {
                a1->f0x0_32 = a1->f0x0_32 | 0x80002;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fede0) {
                a1->f0x0_32 = a1->f0x0_32 | 0x100002;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fede8) {
                a1->f0x0_32 = a1->f0x0_32 | 0x200002;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fedf0) {
                a1->f0x0_32 = a1->f0x0_32 | 0x400002;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fedf8) {
                a1->f0x0_32 = a1->f0x0_32 | 4;
                a1->f0x4_32 = a1->f0x4_32 | 0x800;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee00) {
                a1->f0x0_32 = a1->f0x0_32 | 0x800004;
                a1->f0x4_32 = a1->f0x4_32 | 0x800;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee08) {
                a1->f0x0_32 = a1->f0x0_32 | 0x1000004;
                a1->f0x4_32 = a1->f0x4_32 | 0x800;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee10) {
                a1->f0x0_32 = a1->f0x0_32 | 0x2000004;
                a1->f0x4_32 = a1->f0x4_32 | 0x800;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee18) {
                a1->f0x0_32 = a1->f0x0_32 | 0x4000004;
                a1->f0x4_32 = a1->f0x4_32 | 0x800;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee20) {
                a1->f0x0_32 = a1->f0x0_32 | 0x8000004;
                a1->f0x4_32 = a1->f0x4_32 | 0x800;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee28) {
                a1->f0x0_32 = a1->f0x0_32 | 0x10000004;
                a1->f0x4_32 = a1->f0x4_32 | 0x800;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee30) {
                a1->f0x0_32 = a1->f0x0_32 | 8;
                a1->f0x4_32 = a1->f0x4_32 | 0x1000;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee38) {
                a1->f0x0_32 = a1->f0x0_32 | 0x20000008;
                a1->f0x4_32 = a1->f0x4_32 | 0x1000;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee40) {
                a1->f0x0_32 = a1->f0x0_32 | 0x40000008;
                a1->f0x4_32 = a1->f0x4_32 | 0x1000;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee48) {
                a1->f0x0_32 = a1->f0x0_32 | 0x80000008;
                a1->f0x4_32 = a1->f0x4_32 | 0x1000;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee50) {
                a1->f0x0_32 = a1->f0x0_32 | 8;
                a1->f0x4_32 = a1->f0x4_32 | 0x1001;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee58) {
                a1->f0x0_32 = a1->f0x0_32 | 8;
                a1->f0x4_32 = a1->f0x4_32 | 0x1002;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee60) {
                a1->f0x0_32 = a1->f0x0_32 | 8;
                a1->f0x4_32 = a1->f0x4_32 | 0x1004;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee68) {
                a1->f0x0_32 = a1->f0x0_32 | 8;
                a1->f0x4_32 = a1->f0x4_32 | 0x1008;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee78) {
                a1->f0x0_32 = a1->f0x0_32 | 8;
                a1->f0x4_32 = a1->f0x4_32 | 0x1020;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee70) {
                a1->f0x0_32 = a1->f0x0_32 | 8;
                a1->f0x4_32 = a1->f0x4_32 | 0x1010;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee80) {
                a1->f0x0_32 = a1->f0x0_32 | 0x10;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee88) {
                a1->f0x0_32 = a1->f0x0_32 | 0x20;
                a1->f0x4_32 = a1->f0x4_32 | 0x4000;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee90) {
                a1->f0x0_32 = a1->f0x0_32 | 0x20;
                a1->f0x4_32 = a1->f0x4_32 | 0x4040;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424fee98) {
                a1->f0x0_32 = a1->f0x0_32 | 0x20;
                a1->f0x4_32 = a1->f0x4_32 | 0x4080;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424feea0) {
                a1->f0x134_32 = a1->f0x134_32 | 1;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424feeb0) {
                a1->f0x134_32 = a1->f0x134_32 | 4;
                goto L_1408434da;
            }
            if (v1 == *(uint64_u *)&g_1424feeb8) {
                a1->f0x134_32 = a1->f0x134_32 | 8;
                a1->f0x0_32 = a1->f0x0_32 | 1;
                a1->f0x4_32 = a1->f0x4_32 | 0x200;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424feec0) {
                a1->f0x134_32 = a1->f0x134_32 | 0x10;
                a1->f0x0_32 = a1->f0x0_32 | 1;
                a1->f0x4_32 = a1->f0x4_32 | 0x200;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424feec8) {
                a1->f0x134_32 = a1->f0x134_32 | 0x20;
                a1->f0x0_32 = a1->f0x0_32 | 2;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424feed0) {
                a1->f0x134_32 = a1->f0x134_32 | 0x40;
                a1->f0x0_32 = a1->f0x0_32 | 2;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 == *(uint64_u *)&g_1424feed8) {
                a1->f0x134_32 = a1->f0x134_32 | 0x80;
                a1->f0x0_32 = a1->f0x0_32 | 2;
                a1->f0x4_32 = a1->f0x4_32 | 0x400;
                return;
            }
            if (v1 != *(uint64_u *)&g_1424feee0) {
                return;
            }
            a1->f0x134_32 = a1->f0x134_32 | 0x100;
        }
        a1->f0x0_32 = a1->f0x0_32 | 2;
        a1->f0x4_32 = a1->f0x4_32 | 0x400;
        return;
    }
L_1408434da:
    a1->f0x0_32 = a1->f0x0_32 | 1;
    a1->f0x4_32 = a1->f0x4_32 | 0x200;
    return;
}
