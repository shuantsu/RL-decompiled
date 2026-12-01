/* sub_140afec30 @ 0x140afec30
 * 557 bytes, 12 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afec6e sub_140324c10
 *   0x140afec93 sub_1403a6150
 *   0x140afeca3 sub_140421440
 *   0x140afecb2 sub_140324820
 *   0x140afecd7 sub_140324c10
 *   0x140afecfc sub_1403a6150
 *   0x140afed0c sub_140421440
 *   0x140afed1b sub_140324820
 *   0x140afed40 sub_140324c10
 *   0x140afed65 sub_1403a6150
 *   0x140afed75 sub_140421440
 *   0x140afed84 sub_140324820
 *   0x140afeda6 sub_140324c10
 *   0x140afedcb sub_1403a6150
 *   0x140afeddb sub_140421440
 *   0x140afedfe sub_140324c10
 *   0x140afee23 sub_1403a6150
 *   0x140afee33 sub_140421440
 *   0x140afee42 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141d3f8c0 u"PARTICLES_ALLOW_AXIS_ROTATION"
 *   0x141d3f900 u"NUM_AXIS_ROTATION_VECTORS"
 *   0x141d3f938 u"USE_OCCLUSION_PERCENTAGE"
 *   0x141d3f970 u"USE_PARTICLE_VERTEX_INDEX"
 *   0x141d3f9a8 u"USE_PARTICLE_VERTEX_INDEX"
 * interface:
 *   signature: void sub_140afec30(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140afec30 sub_140afec30 (557 bytes)
// likely: that there is no result (heuristic)
void sub_140afec30(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2 + 96;
    local_18 = 0;
    local_10 = 2;
    local_c = 2;
    v2 = sub_140324c10(0, 4, 8) /* likely */;
    local_18 = v2;
    *(uint32_u *)v2 = 49;
    sub_1403a6150(shadow_1, u"PARTICLES_ALLOW_AXIS_ROTATION", 1);
    sub_140421440(v1, shadow_1, &local_18);
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    local_18 = 0;
    local_10 = 2;
    local_c = 2;
    v4 = sub_140324c10(0, 4, 8) /* likely */;
    local_18 = v4;
    *(uint32_u *)v4 = 50;
    sub_1403a6150(shadow_1, u"NUM_AXIS_ROTATION_VECTORS", 1);
    sub_140421440(v1, shadow_1, &local_18);
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    local_18 = 0;
    local_10 = 2;
    local_c = 2;
    v6 = sub_140324c10(0, 4, 8) /* likely */;
    local_18 = v6;
    *(uint32_u *)v6 = 49;
    sub_1403a6150(shadow_1, u"USE_OCCLUSION_PERCENTAGE", 1);
    sub_140421440(v1, shadow_1, &local_18);
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    local_18 = 0;
    if (a1 != 2) {
        local_10 = 2;
        local_c = 2;
        v8 = sub_140324c10(0, 4, 8) /* likely */;
        local_18 = v8;
        *(uint32_u *)v8 = 48;
        sub_1403a6150(shadow_1, u"USE_PARTICLE_VERTEX_INDEX", 1);
        sub_140421440(v1, shadow_1, &local_18);
    } else {
        local_10 = a1;
        local_c = a1;
        v9 = sub_140324c10(0, 4, 8) /* likely */;
        local_18 = v9;
        *(uint32_u *)v9 = 49;
        sub_1403a6150(shadow_1, u"USE_PARTICLE_VERTEX_INDEX", 1);
        sub_140421440(v1, shadow_1, &local_18);
    }
    v10 = local_18;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
