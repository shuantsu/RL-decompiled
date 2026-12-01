/* class_142055090::vf4 @ 0x14162eb40
 * name: class_142055090::vf4 (vtable); C name class_142055090__vf4
 * 353 bytes, 13 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162eb6a (indirect)
 *   0x14162eb81 (indirect)
 *   0x14162eb9c (indirect)
 *   0x14162ebb6 (indirect)
 *   0x14162ebc9 (indirect)
 *   0x14162ebe9 sub_1413741d0
 *   0x14162ebfa sub_1413741d0
 *   0x14162ec0d (indirect)
 *   0x14162ec21 (indirect)
 *   0x14162ec55 strncmp (import)
 *   0x14162ec6f sub_1413743b0
 *   0x14162ec79 sub_1413743b0
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * class: class_142055090 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142055090 vtable_142055090 [code]
 * interface:
 *   signature: i64@rax class_142055090__vf4(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14162eb40 class_142055090__vf4 (353 bytes)
// likely: the result (heuristic)
void *class_142055090__vf4(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v6, v7;
    void *v2;
    uint8_t v5;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_48;
    uint64_t local_40;

    v1 = VCALL(a4, 26)(a4) /* likely */;
    v2 = (void *)a5;
    v3 = VCALL(v2, 26)(v2) /* likely */;
    if ((uint32_t)v1 == 2 || (uint32_t)v1 == 5) {
        if ((uint8_t)VCALL(v2, 28)(v2) /* likely */ != 0) goto L_b7;
    }
    if ((uint32_t)v3 == 2 || (uint32_t)v3 == 5) {
        if ((uint8_t)VCALL(a4, 28)(a4) /* likely */ != 0) goto L_b7;
    }
    *(uint8_t *)a3 = (uint32_t)VCALL(a4, 27)(a4, v2) /* likely */ == 1;
    *(uint8_t *)a2 = 1;
    return a2;
L_b7:
    sub_1413741d0(&local_48, *(uint64_u *)&g_14251f348);
    sub_1413741d0(&local_78, *(uint64_u *)&g_14251f348);
    VCALL(a4, 24)(a4, &local_48, 0) /* likely */;
    VCALL(v2, 24)(v2, &local_78, 0) /* likely */;
    v4 = local_40;
    if (v4 != local_70) {
        v5 = 0;
    } else {
        v6 = local_78;
        v7 = local_48;
        if ((uint32_t)strncmp(v7 != 0 ? v7 : (uint64_t)&g_141f45ceb, v6 != 0 ? v6 : (uint64_t)&g_141f45ceb, v4) /* likely */ != 0) {
            v5 = 0;
        } else {
            v5 = 1;
        }
    }
    *(uint8_t *)a3 = v5;
    sub_1413743b0(&local_78);
    sub_1413743b0(&local_48);
    *(uint8_t *)a2 = 1;
    return a2;
}
