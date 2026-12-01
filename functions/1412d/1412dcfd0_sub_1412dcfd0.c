/* sub_1412dcfd0 @ 0x1412dcfd0
 * 532 bytes, 18 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dcfde __chkstk
 *   0x1412dd07b memmove (import)
 *   0x1412dd092 memset (import)
 *   0x1412dd0a0 (indirect)
 *   0x1412dd0b9 memmove (import)
 *   0x1412dd0c6 memset (import)
 *   0x1412dd0fa memmove (import)
 *   0x1412dd145 (indirect)
 *   0x1412dd1d2 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1412dcfd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14128a8c0_32 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412dcfd0 sub_1412dcfd0 (532 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1412dcfd0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v9, v10, v12;
    uint32_t v5, v6;
    void *v7, *v8, *v11;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_60;

    __chkstk();
    v1 = a6;
    local_78 = (uint64_t)a3;
    v2 = a5;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    v4 = v3 - v2;
    if (v2 - 1 > 0x7ffffffe) {
        v5 = 0;
    } else {
        if (a2 == NULL) {
            v6 = 0xa65959a6;
        } else {
            v6 = *(uint32_u *)a2;
        }
        *(uint32_u *)local_70 = v6;
        v7 = a3 + v2;
        *(uint8_t *)&local_70[7] = v2;
        *(uint8_t *)&local_70[4] = (uint8_t)(v2 >> 24);
        *(uint8_t *)&local_70[5] = (uint8_t)(v2 >> 16);
        *(uint8_t *)&local_70[6] = (uint8_t)(v2 >> 8);
        if (v3 != 8) {
            memmove(a3, a4, v2) /* likely */;
            memset(v7, 0, v4) /* likely */;
            if (v3 - 16 > 0x7ffffff0) {
                v5 = 0;
            } else {
                v8 = a3 + 8;
                memmove(v8, a3, v3) /* likely */;
                *(uint64_u *)local_68 = *(uint64_u *)local_70;
                v9 = 1;
                v10 = 6;
                do {
                    if (v3 == 0) goto continue_b12;
                    v11 = v8;
                    v12 = ((v3 - 1) >> 3) + 1;
                    do {
                        local_60 = *(uint64_u *)v11;
                        ((fn_t)v1)(local_68, local_68, a1) /* likely */;
                        *(uint8_t *)&local_68[7] = *(uint8_t *)&local_68[7] ^ (uint8_t)v9;
                        if (v9 >= 256) {
                            *(uint8_t *)&local_68[6] = *(uint8_t *)&local_68[6] ^ (uint8_t)(v9 >> 8);
                            *(uint8_t *)&local_68[5] = *(uint8_t *)&local_68[5] ^ (uint8_t)(v9 >> 16);
                            *(uint8_t *)&local_68[4] = *(uint8_t *)&local_68[4] ^ (uint8_t)(v9 >> 24);
                        }
                        v9 = v9 + 1;
                        *(uint64_u *)v11 = local_60;
                        v11 = v11 + 8;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                continue_b12:
                    v10 = v10 - 1;
                } while (v10 != 0);
                *(uint64_u *)local_78 = *(uint64_u *)local_68;
                v5 = v3 + 8;
            }
        } else {
            memmove(a3 + 8, a4, v2) /* likely */;
            *(uint64_u *)a3 = *(uint64_u *)local_70;
            memset(v7 + 8, 0, v4) /* likely */;
            ((fn_t)v1)(a3, a3, a1) /* likely */;
            v5 = 16;
        }
    }
    return v5;
}
