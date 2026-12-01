/* class_141dffb48::vf1 @ 0x140cf06a0
 * name: class_141dffb48::vf1 (vtable); C name class_141dffb48__vf1
 * 331 bytes, 23 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf06fa sub_140312940
 *   0x140cf077e sub_14058fb70
 *   0x140cf078a sub_140593a90
 *   0x140cf07b1 sub_1403c39d0
 *   0x140cf07c0 sub_140ce5560
 *   0x140cf07d7 sub_140324820
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dffb44 g_141dffb44 addr
 *   0x1424f7ab0 g_1424f7ab0 read|write 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141dffb48 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffb48 vtable_141dffb48 [code]
 * interface:
 *   signature: i64@rax class_141dffb48__vf1(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ce5560_1; /* likely: accessed elsewhere (types.h) */

struct s_140ce5560_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf06a0 class_141dffb48__vf1 (331 bytes)
// likely: the result (heuristic)
uint64_t class_141dffb48__vf1(uint64_t a1, uint64_t a2, void *a3)
{
    void *v1, *v7, *v10, *v13;
    uint8_t v2, v3, v4, v5, v6;
    uint16_t v8, v9, v11, v12;
    uint64_t v14, v16, v17;
    struct s_140ce5560_1 *v15;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)((*(uint64_u *)a3 & 0xfffffffffffffffc) + 12);
    v2 = *(uint8_t *)v1;
    if (v2 != 0) {
        v3 = v2;
        while (v3 != 47) {
            v1 = v1 + 1;
            v4 = *(uint8_t *)v1;
            if (v4 == 0) break;
            v3 = v4;
        }
    }
    for (;;) {
        v5 = *(uint8_t *)v1;
        if (v5 == 0) break;
        v6 = v5;
        if (v6 == 47) goto continue_140cf06d9;
        if (*(uint8_t *)v1 == 0) break;
        sub_140312940(&local_18, v1);
        v7 = (void *)local_18;
        if (*(uint16_u *)v7 != 0) {
            v8 = *(uint16_u *)v7;
            do {
                v9 = 47;
                v10 = (void *)&g_141dffb44;
                do {
                    if (v8 == v9) {
                        *(uint16_u *)v7 = 46;
                        break;
                    }
                    v10 = v10 + 2;
                    v11 = *(uint16_u *)v10;
                    v9 = v11;
                } while (v9 != 0);
                v7 = v7 + 2;
                v12 = *(uint16_u *)v7;
                v8 = v12;
            } while (v8 != 0);
            v7 = (void *)local_18;
        }
        v13 = *(uint32_u *)local_10 != 0 ? v7 : (void *)&g_141a682c0;
        v14 = *(uint64_u *)&g_1424f7ab0;
        if (v14 == 0) {
            *(uint64_u *)&g_1424f7ab0 = sub_14058fb70(u"Engine");
            sub_140593a90();
            v14 = *(uint64_u *)&g_1424f7ab0;
        }
        v15 = (struct s_140ce5560_1 *)sub_1403c39d0(v14, 0, v13, 0, 0, 0, 1) /* likely */;
        v16 = sub_140ce5560(*(uint64_u *)&g_14250b8e8, v15);
        *(uint64_u *)local_10 = 0;
        v17 = local_18;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        return v16;
    continue_140cf06d9:
        v1 = v1 + 1;
    }
    return 0;
}
